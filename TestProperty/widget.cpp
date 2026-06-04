#include "widget.h"
#include "ui_widget.h"
#include "mypropertyclass.h"
#include <QScopedPointer>
#include <QDebug>

Widget::Widget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Widget)
{
    ui->setupUi(this);
    MyPropertyClass *MyPro = new MyPropertyClass();
    connect(MyPro,SIGNAL(maskChanged(QString)),this,SLOT(OnMaskChanged(QString)));
    MyPro->setMask("100000");


    QObject *obj = MyPro;
    qDebug() <<"obj 读取属性: "<< obj->property("mask").toString();
}

Widget::~Widget()
{
    delete ui;
}

void Widget::OnMaskChanged(QString str)
{
    qDebug()<<"新口罩库存："<<str;
}
