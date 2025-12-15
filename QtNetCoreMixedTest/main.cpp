#include "../MainWindowWrapper/UIInitializer.h"
#include <QtWidgets/QApplication>

#include <QLibrary> // 动态加载 DLL 可选，此处为简单静态链接
#include <QWidget>
#include <QDebug>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    // 1. 调用 DLL 中导出的函数来创建并显示 QMainWindow
    QWidget* mainWindow = createAndShowMainWindow();

    if (mainWindow) {
        qDebug() << "QMainWindow created successfully by DLL.";
    }
    else {
        qDebug() << "Failed to create QMainWindow.";
    }

    // 2. 启动 Qt 事件循环
    int result = a.exec();

    // 3. 事件循环结束后，调用 DLL 中导出的函数来安全销毁窗口
    closeAndDestroyMainWindow(mainWindow);

    qDebug() << "Application finished.";

    return result;
}
