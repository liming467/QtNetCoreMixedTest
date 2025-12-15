#pragma once

#include <QtWidgets/QMainWindow>
#include "mainwindowwrapper_global.h"

#include <QPushButton>

class MAINWINDOWWRAPPER_EXPORT MainWindowWrapper : public QMainWindow
{
    Q_OBJECT

public:
    MainWindowWrapper(QWidget* parent = nullptr);
    ~MainWindowWrapper();


private slots:
    void on_ptnTest_clicked();

private:
    QPushButton* ptnTest = nullptr;

};

