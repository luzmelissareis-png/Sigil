#pragma once
#include <QString>
#include <QStringList>
// TODO(Fase 2): EPUB3 Nav + EPUB2 NCX -> titulos dos capitulos
class NavParser { public: QStringList titlesFromNav(const QByteArray &xhtml); QStringList titlesFromNcx(const QByteArray &ncx); };
