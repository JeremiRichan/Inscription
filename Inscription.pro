QT       += core gui widgets

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

SOURCES += \
    main.cpp \
    inscription.cpp \
    personne.cpp \
    csvManager.cpp

HEADERS += \
    inscription.h \
    personne.h \
    csvManager.h

FORMS += \
    inscription.ui

# Règles de déploiement par défaut
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target