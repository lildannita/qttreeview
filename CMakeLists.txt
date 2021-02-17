# Generated from treeview.pro.

cmake_minimum_required(VERSION 3.15.0)

execute_process (
    COMMAND $ENV{CMAKE_PREFIX_PATH}/bin/qmake -query QT_VERSION
    OUTPUT_STRIP_TRAILING_WHITESPACE
    OUTPUT_VARIABLE qt_version
)

string(SUBSTRING ${qt_version} 0 1 qt_major_version)
if (${qt_major_version} EQUAL 5)
    message(FATAL_ERROR
    "You're building TreeView using Qt version ${qt_version} (read "
    "from CMAKE_PREFIX_PATH/bin/qmake). When using Qt 5, you need to "
    "build with qmake instead.")
endif()

include(.cmake.conf)
project(QtTreeView
    VERSION "${QT_REPO_MODULE_VERSION}"
    DESCRIPTION "Qt Quick Treeview plugin"
    HOMEPAGE_URL "https://marketplace.qt.io/products/treeview"
    LANGUAGES CXX C
)

find_package(Qt6 ${PROJECT_VERSION} CONFIG REQUIRED COMPONENTS BuildInternals Core Quick QuickControls2 QuickTest)
find_package(Qt6 ${PROJECT_VERSION} CONFIG OPTIONAL_COMPONENTS Widgets)

if(NOT TARGET Qt::Quick)
    message(NOTICE "Skipping the build as the condition \"TARGET Qt::Quick\" is not met.")
    return()
endif()
if(NOT TARGET Qt::QuickControls2)
    message(NOTICE "Skipping the build as the condition \"TARGET Qt::QuickControls2\" is not met.")
    return()
endif()
qt_build_repo()
