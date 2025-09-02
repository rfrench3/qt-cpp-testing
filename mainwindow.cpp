#include "mainwindow.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent) : QWidget(parent)
{
    setWindowTitle("Basic Qt Application");
    setFixedSize(300, 200);

    // Create layout and widgets
    layout = new QVBoxLayout(this);
    
    label = new QLabel("Hello, Qt World!", this);
    label->setAlignment(Qt::AlignCenter);
    
    button = new QPushButton("Click Me!", this);
    
    // Add widgets to layout
    layout->addWidget(label);
    layout->addWidget(button);
    
    // Connect button click to slot
    connect(button, &QPushButton::clicked, this, &MainWindow::onButtonClicked);
}

void MainWindow::onButtonClicked()
{
    QMessageBox::information(this, "Button Clicked", "Hello from Qt!");
}
