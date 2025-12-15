#include "UIInitializer.h"

// 这个函数返回一个创建好的、已显示的 QMainWindow 实例
extern "C" MAINWINDOWWRAPPER_EXPORT QWidget* createAndShowMainWindow()
{
    // WARNING: 这里假设 QCoreApplication/QApplication 已经在外部（EXE）初始化。
    // 如果没有，这行代码将崩溃。

    MainWindowWrapper* mainWindow = new MainWindowWrapper();
    mainWindow->show();

    // 返回 QWidget* 指针给 EXE
    return mainWindow;
}

// 用于释放内存的函数
extern "C" MAINWINDOWWRAPPER_EXPORT void closeAndDestroyMainWindow(QWidget* window)
{
    if (window) {
        window->close();
        // 使用 deleteLater 确保在 Qt 事件循环结束后安全销毁对象
        window->deleteLater();
    }
}