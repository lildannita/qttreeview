TEMPLATE = subdirs
SUBDIRS += \
    src \
    examples \

!versionAtLeast(QT_VERSION, 5.15.0):error("This project requires Qt-5.15 or newer to build.")

