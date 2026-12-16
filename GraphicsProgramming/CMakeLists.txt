# CMakeList.txt : CMake project for GraphicsProgramming, include source and define
# project specific logic here.
#

# Add source to this project's executable.



cmake_minimum_required(VERSION 3.20)

project(GraphicsProgramming LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# =================================
# DEPENDENCIES
# =================================

find_package(glfw3 CONFIG REQUIRED)

# =================================
# SOURCE AND INCLUDE PATHS
# =================================

set(GLAD_SOURCE
    ${CMAKE_CURRENT_SOURCE_DIR}/../src/gl.c
)

set(PROJECT_INCLUDE_DIR
    ${CMAKE_CURRENT_SOURCE_DIR}/../include
)
include_directories(${PROJECT_INCLUDE_DIR})

# =================================
# OPENGL PROGRAM FUNCTION
# =================================

function(add_opengl_program TARGET_NAME SOURCE_FILE)

    add_executable(${TARGET_NAME}
        ${SOURCE_FILE}
        ${GLAD_SOURCE}
    )

    target_include_directories(${TARGET_NAME}
        PRIVATE
        ${PROJECT_INCLUDE_DIR}
    )

    target_link_libraries(${TARGET_NAME}
        PRIVATE
        glfw
    )

    target_compile_features(${TARGET_NAME}
        PRIVATE
        cxx_std_20
    )

    set_property(TARGET ${TARGET_NAME} PROPERTY
    VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/../../.."
)

endfunction()

# =================================
# REUSABLE WINDOW PROGRAM FUNCTION
# =================================

function(add_window_program TARGET_NAME SOURCE_FILE)

    add_executable(${TARGET_NAME}
        ${SOURCE_FILE}
        ${GLAD_SOURCE}
        ${CMAKE_CURRENT_SOURCE_DIR}/../src/Window.cpp
    )
    
  target_compile_definitions(${TARGET_NAME} PRIVATE
    SHADER_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/../shaders\"
)

    target_include_directories(${TARGET_NAME}
        PRIVATE
        ${PROJECT_INCLUDE_DIR}
    )

    target_link_libraries(${TARGET_NAME}
        PRIVATE
        glfw
    )

    target_compile_features(${TARGET_NAME}
        PRIVATE
        cxx_std_20
    )

    set_property(TARGET ${TARGET_NAME} PROPERTY
    VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/../../.."
)

endfunction()

# =================================
# BASIC PROGRAMS
# =================================

# Program 01 - GLFW Window
add_executable(01_GLFW_Window
    Basic_programs/01_GLFW_Window.cpp
)

target_link_libraries(01_GLFW_Window
    PRIVATE glfw
)

# Program 02 - Initialise GLAD
add_opengl_program(02_Init_GLAD
    Basic_programs/02_Init_GLAD.cpp
)

# Program 03 - Clear Colour
add_opengl_program(03_ClearColor
    Basic_programs/03_ClearColor.cpp
)

# Program 04 - Rendering Loop
add_opengl_program(04_Rendering_Loop
    Basic_programs/04_Rendering_Loop.cpp
)

# Program 05 - Double Buffering
add_opengl_program(05_Double_Buffering
    Basic_programs/05_Double_Buffering.cpp
)

# =================================
# COORDINATE SYSTEM
# =================================

add_executable(06_Coordinate_System
    Coordinate_System/06_Coordinate_System.cpp
)

add_executable(07_2D_Coordinates
    Coordinate_System/07_2D_Coordinates.cpp
)

add_executable(08_NDC
    Coordinate_System/08_NDC.cpp
)

add_executable(09_Triangle_Vertices
    Coordinate_System/09_Triangle_Vertices.cpp
)
add_executable(10_Vertex_Attributes
    Coordinate_System/10_Vertex_Attributes.cpp
)
# =================================
# TRIANGLE FUNDAMENTALS
# =================================

# Program 11 - Vertex Buffer Object
add_window_program(11_VBO
    Triangle/11_VBO.cpp
)

# Program 12 - Vertex Array Object
add_window_program(12_VAO
    Triangle/12_VAO.cpp
)

# Program 13 - Vertex Attribute Layout
add_window_program(13_Vertex_Attribute_Layout
    Triangle/13_Vertex_Attribute_Layout.cpp
)

# Program 14 - Drawing Modes
add_window_program(14_Drawing_Modes
    Triangle/14_Drawing_Modes.cpp
)

# Program 15 - Vertex Shader
add_window_program(15_Vertex_Shader
    Triangle/15_Vertex_Shader.cpp
)

# Program 16 - Fragment Shader
add_window_program(16_Fragment_Shader
    Triangle/16_Fragment_Shader.cpp
)

# Program 17 - Shader Compilation
add_window_program(17_Shader_Compilation
    Triangle/17_Shader_Compilation.cpp
)

# Program 18 - Shader Linking
add_window_program(18_Shader_Linking
    Triangle/18_Shader_Linking.cpp
)

# Program 19 - First Triangle
add_window_program(19_First_Triangle
    Triangle/19_First_Triangle.cpp
)



# TODO: Add tests and install targets if needed.
