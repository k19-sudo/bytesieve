cmake_minimum_required(VERSION 3.15)
project(bytesieve CXX)




add_library(bytesieve src/bytesieve.cpp)
target_include_directories(bytesieve PUBLIC include)



set_target_properties(bytesieve PROPERTIES PUBLIC_HEADER "include/bytesieve.h")
install(TARGETS bytesieve)
