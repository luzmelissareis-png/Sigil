# Changelog

## 0.1.1 - Build do APK na nuvem
- Workflow GitHub Actions (Qt 6.8.3, NDK 27.2, JDK 17) que gera o APK debug.
- CMake: Qt6::Xml removido (nao usado); testes/Qt6::Test so no desktop.
- Android: removidos AndroidManifest.xml e build.gradle manuais (usa o template do Qt).
- QML: anchors.fill: true -> parent em Main.qml.
- Desktop: AndroidFilePicker sem Qt Widgets (variavel SIGIL_TEST_EPUB).
- scripts/build-android.sh passa a usar qt-cmake e o target apk.
- Nao passar QT_ANDROID_SDK_BUILD_TOOLS_REVISION no cmake (bug do Qt 6.8.3: build-tools vazio).

## 0.1.0 — Esqueleto Rota B
- Projeto Qt6/CMake, nucleo EPUB separado, UI QML inicial, pontes Android.
