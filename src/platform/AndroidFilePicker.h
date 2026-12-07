#pragma once
#include <QString>
// SAF / Scoped Storage: abre o seletor do Android, recebe uma URI,
// copia o EPUB para o cache interno e devolve um caminho local.
class AndroidFilePicker { public: static QString pickEpub(); static QString copyUriToCache(const QString &uri); };
