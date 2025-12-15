#pragma once

#include "mainwindowwrapper_global.h"

#include "MainWindowWrapper.h"
#include <QWidget>

// 导出纯 C 函数，用于创建和启动 UI
extern "C" MAINWINDOWWRAPPER_EXPORT QWidget* createAndShowMainWindow();
extern "C" MAINWINDOWWRAPPER_EXPORT void closeAndDestroyMainWindow(QWidget* window);