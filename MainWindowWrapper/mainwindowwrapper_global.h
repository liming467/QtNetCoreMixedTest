#pragma once

#include <QtCore/qglobal.h>

#ifndef BUILD_STATIC
# if defined(MAINWINDOWWRAPPER_LIB)
#  define MAINWINDOWWRAPPER_EXPORT Q_DECL_EXPORT
# else
#  define MAINWINDOWWRAPPER_EXPORT Q_DECL_IMPORT
# endif
#else
# define MAINWINDOWWRAPPER_EXPORT
#endif
