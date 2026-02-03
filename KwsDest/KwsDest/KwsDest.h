#pragma once

#include <QtWidgets/QWidget>
#include "ui_KwsDest.h"

class KwsDest : public QWidget
{
    Q_OBJECT

public:
    KwsDest(QWidget *parent = nullptr);
    ~KwsDest();

private:
    Ui::KwsDestClass ui;
};

