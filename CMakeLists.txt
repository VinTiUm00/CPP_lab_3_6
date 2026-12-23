cmake_minimum_required(VERSION 3.15)
project(lab_6 VERSION 0.0.1)

# Установка версии
set(PATCH_VERSION "1" CACHE INTERNAL "Patch version")
set(PROJECT_VERSION_MAJOR 0)
set(PROJECT_VERSION_MINOR 0)
set(PROJECT_VERSION_PATCH "${PATCH_VERSION}")

# Переопределение для CI/CD из переменных окружения
if(DEFINED ENV{CMAKE_PROJECT_VERSION_MAJOR})
    set(PROJECT_VERSION_MAJOR "$ENV{CMAKE_PROJECT_VERSION_MAJOR}")
endif()
if(DEFINED ENV{CMAKE_PROJECT_VERSION_MINOR})
    set(PROJECT_VERSION_MINOR "$ENV{CMAKE_PROJECT_VERSION_MINOR}")
endif()
if(DEFINED ENV{CMAKE_PROJECT_VERSION_PATCH})
    set(PROJECT_VERSION_PATCH "$ENV{CMAKE_PROJECT_VERSION_PATCH}")
endif()

# Финальная версия проекта
set(PROJECT_VERSION ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}.${PROJECT_VERSION_PATCH})

# Конфигурация файла версии
configure_file(version.h.in version.h)

# Настройки компилятора
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Включаем каталоги для заголовочных файлов (включая директорию сборки для version.h)
include_directories(
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/models
    ${CMAKE_CURRENT_SOURCE_DIR}/view
    ${CMAKE_CURRENT_SOURCE_DIR}/controller
    ${CMAKE_CURRENT_BINARY_DIR}
)

# Исходные файлы
set(SRC_FILES
    main.cpp
    models/circle.cpp
    models/square.cpp
    models/document.cpp
    controller/controller.cpp
    view/view.cpp
)

# Создание исполняемого файла
add_executable(${PROJECT_NAME} ${SRC_FILES})

# Копирование файла версии в выходную директорию
add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy
    ${CMAKE_CURRENT_BINARY_DIR}/version.h
    $<TARGET_FILE_DIR:${PROJECT_NAME}>/version.h
)

# Установка
install(TARGETS ${PROJECT_NAME}
    RUNTIME DESTINATION bin
    ARCHIVE DESTINATION lib
    LIBRARY DESTINATION lib
)

# Настройка CPack
set(CPACK_GENERATOR "ZIP;DEB")
set(CPACK_PACKAGE_NAME ${PROJECT_NAME})
set(CPACK_PACKAGE_VERSION_MAJOR "${PROJECT_VERSION_MAJOR}")
set(CPACK_PACKAGE_VERSION_MINOR "${PROJECT_VERSION_MINOR}")
set(CPACK_PACKAGE_VERSION_PATCH "${PROJECT_VERSION_PATCH}")
set(CPACK_PACKAGE_CONTACT "example@example.com")

# Для DEB пакета (Linux)
if(UNIX OR APPLE)
    set(CPACK_DEBIAN_PACKAGE_MAINTAINER "example@example.com")
    set(CPACK_DEBIAN_PACKAGE_DEPENDS "")
    set(CPACK_PACKAGE_FILE_NAME "${PROJECT_NAME}-${PROJECT_VERSION}-Linux")
    set(CPACK_GENERATOR "DEB")
endif()

# Для ZIP архива (Windows)
if(WIN32)
    set(CPACK_PACKAGE_FILE_NAME "${PROJECT_NAME}-${PROJECT_VERSION}-Windows")
    set(CPACK_GENERATOR "ZIP")
endif()

include(CPack)
