#pragma execution_character_set("utf-8")

#include "frmbattery.h"
#include "ui_frmbattery.h"
// 界面怎么工作
frmBattery::frmBattery(QWidget *parent) : QWidget(parent), ui(new Ui::frmBattery)
{
    ui->setupUi(this);
    this->initForm();
}

frmBattery::~frmBattery()
{
    delete ui;
}

void frmBattery::initForm()
{
    // horizontalSlider这滑块移动过程中，电池battery电量变化
    // 在 ui->battery 这个对象里找 setValue(int)
    connect(ui->horizontalSlider, SIGNAL(valueChanged(int)),
            ui->battery, SLOT(setValue(int)));
    // 初始状态是30
    ui->horizontalSlider->setValue(30);
}
