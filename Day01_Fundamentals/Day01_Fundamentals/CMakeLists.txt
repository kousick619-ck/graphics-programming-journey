# CMakeList.txt : CMake project for Day01_Fundamentals, include source and define
# project specific logic here.
#

# Add source to this project's executable.

add_executable(Day01_Fundamentals
    Day01_Fundamentals.cpp
    Day01_Fundamentals.h
)

add_executable(Day01_Conditions
    Day01_Conditions.cpp
)

add_executable(Day01_Calculator
    Day01_Calculator.cpp
)

add_executable(Day01_Grading
    Day01_Grading.cpp
)

set_property(TARGET Day01_Fundamentals PROPERTY CXX_STANDARD 20)
set_property(TARGET Day01_Conditions PROPERTY CXX_STANDARD 20)
set_property(TARGET Day01_Calculator PROPERTY CXX_STANDARD 20)
set_property(TARGET Day01_Grading PROPERTY CXX_STANDARD 20)

# TODO: Add tests and install targets if needed.
