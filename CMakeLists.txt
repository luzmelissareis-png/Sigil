cmake_minimum_required(VERSION 3.21)
project(SigilAndroid VERSION 0.1.1 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

# QXmlStreamReader (usado pelo OpfParser) faz parte do QtCore: Qt6::Xml nao e necessario.
find_package(Qt6 6.5 REQUIRED COMPONENTS Core Gui Qml Quick QuickControls2)
if(NOT ANDROID)
  find_package(Qt6 6.5 REQUIRED COMPONENTS Test)  # testes de unidade so no desktop
endif()
qt_standard_project_setup(REQUIRES 6.5)

add_library(sigil_core STATIC
  src/core/EpubDocument.cpp src/core/ZipArchive.cpp
  src/core/OpfParser.cpp src/core/NavParser.cpp)
target_include_directories(sigil_core PUBLIC src)
target_link_libraries(sigil_core PUBLIC Qt6::Core)

qt_add_executable(appSigilAndroid src/main.cpp
  src/models/ChapterListModel.cpp
  src/controllers/DocumentController.cpp
  src/controllers/PreviewController.cpp
  src/platform/AndroidFilePicker.cpp
  src/platform/AndroidWebViewBridge.cpp)
target_link_libraries(appSigilAndroid PRIVATE sigil_core Qt6::Gui Qt6::Qml Qt6::Quick Qt6::QuickControls2)

qt_add_qml_module(appSigilAndroid URI SigilAndroid VERSION 1.0
  QML_FILES src/ui/qml/Main.qml src/ui/qml/ChapterList.qml
            src/ui/qml/EditorPage.qml src/ui/qml/MetadataPage.qml)

if(ANDROID)
  # Manifesto e build.gradle vem do template do Qt; android/ so traz fontes Java.
  # minSdk/targetSdk: definidos pelo Qt (ou via -DQT_ANDROID_TARGET_SDK_VERSION=... no build).
  set_target_properties(appSigilAndroid PROPERTIES
    QT_ANDROID_PACKAGE_SOURCE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/android
    QT_ANDROID_PACKAGE_NAME org.sigil.android
    QT_QML_ROOT_PATH ${CMAKE_CURRENT_SOURCE_DIR}/src/ui/qml)
else()
  enable_testing()
  add_subdirectory(tests)
endif()
