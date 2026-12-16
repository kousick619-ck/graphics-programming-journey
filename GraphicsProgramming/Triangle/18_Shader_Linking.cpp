/*
PROGRAM 18 - SHADER LINKING

OBJECTIVE:
Understand how OpenGL links compiled GLSL shaders
into a single shader program.

TASKS:
1. Read the vertex and fragment shader files.
2. Compile the vertex shader.
3. Compile the fragment shader.
4. Create an OpenGL shader program.
5. Attach the compiled vertex shader.
6. Attach the compiled fragment shader.
7. Link both shaders into one shader program.
8. Check the linking status.
9. Display shader linking errors.
10. Delete shader objects and clean up resources.

NOTE:
Shader compilation is covered in Program 17.
This program focuses on shader attachment and linking.
Actually using the linked shader program for rendering
will be covered in Program 19.
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <Window.h>
#include <filesystem>

std::string readShaderFile(const char* filepath)
{
	std::ifstream file(filepath);

	if (!file.is_open())
	{
		std::cout << "Failed to open shader file: "
			<< filepath << '\n';
		return"";
	}
	
	std::stringstream buffer;
	buffer << file.rdbuf();

	return buffer.str();

}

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

		std::cout << "Shader compliation failed: \n"
			<< infoLog << '\n';

		glDeleteShader(shader);
		return 0;
	}
	std::cout << "Shader compiles sucessfully! \n";

	return shader;
}

// Add the actual shader linking function

unsigned int createShaderProgram(
	unsigned int vertexShader,
	unsigned int fragmentShader)
{
	unsigned int program = glCreateProgram();

	glAttachShader(program, vertexShader);
	glAttachShader(program, fragmentShader);

	glLinkProgram(program);

	int success = 0;

	glGetProgramiv(program, GL_LINK_STATUS, &success);

	if (!success)
	{
		char infoLog[512];

		glGetProgramInfoLog(program, 512, nullptr, infoLog);

		std::cout << "Shader linking failed:\n"
			<< infoLog << '\n';

		glDeleteProgram(program);
		return 0;
	}

	std::cout << "Shader program linked successfully!\n";

	return program;
}

int main()
{
	std::cout << "Working directory: "
		<< std::filesystem::current_path() << '\n';

	std::cout << "Vertex file exists: "
		<< std::filesystem::exists(SHADER_DIR "/vertex.glsl") << '\n';

	std::cout << "fragment file exists: "
		<< std::filesystem::exists(SHADER_DIR "/fragment.glsl") << '\n';


	Window window(800, 600, "Program 18 - Shader linking");

	if (!window.isOpen())
		return -1;

	std::string vertexSource =
		readShaderFile(SHADER_DIR "/vertex.glsl");

	std::string fragmentSource =
		readShaderFile(SHADER_DIR "/fragment.glsl");

	if (vertexSource.empty() || fragmentSource.empty())
		return -1;

	unsigned int vertexShader =
		compileShader(GL_VERTEX_SHADER, vertexSource);

	if (vertexShader == 0)
		return -1;

	unsigned int fragmentShader =
		compileShader(GL_FRAGMENT_SHADER, fragmentSource);


	//Call the linking function

	unsigned int shaderProgram =
		createShaderProgram(vertexShader, fragmentShader);

	if (shaderProgram == 0)
	{
		glDeleteShader(vertexShader);
		glDeleteShader(fragmentShader);
		return -1;
	}

	if (fragmentShader == 0)
	{
		glDeleteShader(vertexShader);
		return -1;
	}

	while (window.isOpen())
	{
		window.pollEvents();

		window.clear(0.1f, 0.1f, 0.1f, 1.0f);

		window.swapBuffers();
	}

	glDeleteShader(vertexShader);
	glDeleteShader(fragmentShader);
	glDeleteProgram(shaderProgram);

	return 0;
}
