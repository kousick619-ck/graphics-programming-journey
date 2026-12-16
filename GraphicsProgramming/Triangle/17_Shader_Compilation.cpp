    /*
PROGRAM 17 - SHADER COMPILATION

OBJECTIVE:
Understand how OpenGL compiles GLSL shader source code.

TASKS:
1. Read vertex.glsl from the shaders directory.
2. Read fragment.glsl from the shaders directory.
3. Create vertex and fragment shader objects.
4. Send GLSL source code to OpenGL.
5. Compile both shaders.
6. Check compilation status.
7. Display shader compilation errors.

NOTE:
Shader linking will be covered in Program 18.
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

#include "Window.h"
#include <filesystem>

// STEP 1: Read shader file
std::string readShaderFile(const char* filePath)
{
    std::ifstream file(filePath);

    if (!file.is_open())
    {
        std::cout << "Failed to open shader file: "
            << filePath << '\n';

        return "";
    }

    std::stringstream buffer;
        buffer << file.rdbuf();

    return buffer.str();
}   

// STEP 2: Compile shader
unsigned int compileShader(
    unsigned int type,
    const std::string& source)
{
    unsigned int shader = glCreateShader(type);

    const char* shaderSource = source.c_str();

    glShaderSource(shader, 1, &shaderSource, nullptr);

    glCompileShader(shader);

    int success = 0;

    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);

    if (!success)
    {
        char infoLog[512];

        glGetShaderInfoLog(shader, 512, nullptr, infoLog);

        std::cout << "Shader compilation failed:\n"
            << infoLog << '\n';

        glDeleteShader(shader);
        return 0;
    }

    std::cout << "Shader compiled successfully!\n";

    return shader;
}



int main()
{
    std::cout << "Working directory: "
        << std::filesystem::current_path() << '\n';

    std::cout << "Vertex file exists: "
        << std::filesystem::exists(SHADER_DIR "/vertex.glsl") << '\n';

    std::cout << "Fragment file exists: "
        << std::filesystem::exists(SHADER_DIR "/fragment.glsl") << '\n';
    
    std::cout << "Working directory: "
        << std::filesystem::current_path() << '\n';


    // STEP 3: Initialize window and OpenGL context
    Window window(800, 600, "Program 17 - Shader Compilation");

    if (!window.isOpen())
        return -1;

    // STEP 4: Read GLSL files
    std::string vertexSource =
        readShaderFile(SHADER_DIR "/vertex.glsl");

    std::string fragmentSource =
        readShaderFile(SHADER_DIR "/fragment.glsl");

    if (vertexSource.empty() || fragmentSource.empty())
        return -1;

    // STEP 5: Compile vertex shader
    unsigned int vertexShader =
        compileShader(GL_VERTEX_SHADER, vertexSource);

    if (vertexShader == 0)
        return -1;

    // STEP 6: Compile fragment shader
    unsigned int fragmentShader =
        compileShader(GL_FRAGMENT_SHADER, fragmentSource);

    if (fragmentShader == 0)
    {
        glDeleteShader(vertexShader);
        return -1;
    }

    // STEP 7: Rendering loop
    while (window.isOpen())
    {
        window.pollEvents();

        window.clear(0.1f, 0.1f, 0.1f, 1.0f);

        window.swapBuffers();
    }

    // STEP 8: Cleanup
    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);

    return 0;
}


