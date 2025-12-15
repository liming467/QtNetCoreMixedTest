#pragma execution_character_set("utf-8")
#include "MainWindowWrapper.h"
#include <iostream>

#include <msclr/marshal_cppstd.h>

#include <QMessageBox>


using namespace System;
using namespace System::Runtime::InteropServices;

static QString systemString2QString(System::String^ str)
{
	// 将 System::String^ 转换为 std::string
	std::string utf8String = msclr::interop::marshal_as<std::string>(str);

	// 将 std::string 转换为 QString（使用 UTF-8 编码）
	QString qString = QString::fromUtf8(utf8String.c_str());

	return qString;
}

MainWindowWrapper::MainWindowWrapper(QWidget* parent)
    : QMainWindow(parent)
{
	ptnTest = new QPushButton(this);
	ptnTest->setText("测试");
	
	//该种信号槽连接方式失效，原因未知
	//QMetaObject::Connection connection = QObject::connect(ptnTest, &QPushButton::clicked, this, &MainWindowWrapper::on_ptnTest_clicked);


	QMetaObject::Connection connection = QObject::connect(ptnTest, SIGNAL(clicked()), this, SLOT(on_ptnTest_clicked()));
	if (!connection) {
		// 致命错误：连接失败！
		QMessageBox::information(this, "提示", systemString2QString("ERROR: Signal-Slot connection failed!"));
		//qDebug() << "ERROR: Signal-Slot connection failed!";
	}
	else {
		QMessageBox::information(this, "提示", systemString2QString("Connection successful."));
		//qDebug() << "Connection successful.";
	}

	setCentralWidget(ptnTest);
}

MainWindowWrapper::~MainWindowWrapper()
{
}


void MainWindowWrapper::on_ptnTest_clicked()
{
	QMessageBox::information(this, "提示", systemString2QString("测试"));
}