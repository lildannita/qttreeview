TEMPLATE = lib

QT += gui qml quick
QT += quick-private

CONFIG += qt plugin
CONFIG += no_cxx_module install_qml_files builtin_resources qtquickcompiler
CONFIG += qmltypes install_qmltypes

TARGET = qquicktreeviewplugin
TARGETPATH = QtQuick/TreeView

QML_IMPORT_NAME = QtQuick.TreeView
QML_IMPORT_MAJOR_VERSION = 2

SOURCES += \
    qquicktreeviewplugin.cpp \
    qquicktreeview.cpp \
    qquicktreemodeladaptor.cpp

HEADERS += \
    qquicktreeview_p.h \
    qquicktreeview_p_p.h \
    qquicktreemodeladaptor_p.h \

QML_FILES += TreeView.qml

OTHER_FILES += \
    qmldir \
    $$QML_FILES \
    ../README.md \
    ../Marketplace.md \
    ../Marketplace.json

target.path = $$[QT_INSTALL_QML]/$$TARGETPATH
INSTALLS += target

additional.path = $$[QT_INSTALL_QML]/$$TARGETPATH
additional.files += $$QML_FILES qmldir
INSTALLS += additional
