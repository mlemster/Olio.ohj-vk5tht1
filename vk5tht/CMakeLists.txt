cmake_minimum_required(VERSION 3.16)

project(vk5tht LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(vk5tht main.cpp


    notifikaattori.h notifikaattori.cpp
    seuraaja.h
    seuraaja.h seuraaja.cpp
)

include(GNUInstallDirs)
install(TARGETS vk5tht
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
