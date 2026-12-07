#include "platform/AndroidFilePicker.h"
#if defined(Q_OS_ANDROID)
#include <QJniObject>
// TODO(Fase 5): Intent ACTION_OPEN_DOCUMENT, type application/epub+zip
QString AndroidFilePicker::pickEpub(){ return {}; }
QString AndroidFilePicker::copyUriToCache(const QString &uri){ Q_UNUSED(uri); return {}; }
#else
// Desktop (so para testes): sem Qt Widgets. Informe o EPUB pela variavel SIGIL_TEST_EPUB.
QString AndroidFilePicker::pickEpub(){ return qEnvironmentVariable("SIGIL_TEST_EPUB"); }
QString AndroidFilePicker::copyUriToCache(const QString &uri){ return uri; }
#endif
