#!/bin/sh
# Gera o APK debug. Mesmo script usado pelo GitHub Actions (.github/workflows/android-apk.yml).
# Variaveis obrigatorias:
#   QT_ANDROID_DIR   kit do Qt para Android, ex.: ~/Qt/6.8.3/android_arm64_v8a
#   QT_HOST_DIR      Qt de host (desktop), ex.: ~/Qt/6.8.3/gcc_64
#   ANDROID_SDK_ROOT SDK do Android (platform 35, build-tools 35.0.0)
#   ANDROID_NDK_ROOT NDK 27.2.12479018 (ex.: $ANDROID_SDK_ROOT/ndk/27.2.12479018)
# Opcional: BUILD_DIR (padrao: build-android); argumentos extras vao para o cmake.
set -eu
: "${QT_ANDROID_DIR:?defina QT_ANDROID_DIR}"
: "${QT_HOST_DIR:?defina QT_HOST_DIR}"
: "${ANDROID_SDK_ROOT:?defina ANDROID_SDK_ROOT}"
: "${ANDROID_NDK_ROOT:?defina ANDROID_NDK_ROOT}"
BUILD_DIR="${BUILD_DIR:-build-android}"

"$QT_ANDROID_DIR/bin/qt-cmake" -S . -B "$BUILD_DIR" -G Ninja \
  -DCMAKE_BUILD_TYPE=Debug \
  -DQT_HOST_PATH="$QT_HOST_DIR" \
  -DANDROID_SDK_ROOT="$ANDROID_SDK_ROOT" \
  -DANDROID_NDK_ROOT="$ANDROID_NDK_ROOT" \
  "$@"
cmake --build "$BUILD_DIR" --target apk

echo "APK(s) gerado(s):"
find "$BUILD_DIR" -name '*.apk' -path '*outputs/apk*'
