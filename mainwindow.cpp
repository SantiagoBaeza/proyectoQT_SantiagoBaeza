#include "mainwindow.h"  // Incluye la definición de la clase MainWindow
#include "ui_mainwindow.h"  // Incluye la interfaz gráfica generada por Qt Designer

MainWindow::MainWindow(QWidget *parent) //Constructor: se ejecuta al crear la ventana principal
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this); // Inicializa la interfaz gráfica (conecta el .ui al código)

    //Conexión de botones a sus funciones (slots)(para los push buttons iniciar y detener)
    connect(ui->boton_iniciar, &QPushButton::clicked, this, &MainWindow::onIniciarClicked); //al boton iniciar lo llame boton_iniciar
    connect(ui->boton_detener, &QPushButton::clicked, this, &MainWindow::onDetenerClicked);

    connect(ui->Qmax_tanque1_entrada, QOverload<double>::of(&QDoubleSpinBox::valueChanged), //dial1
            this, &MainWindow::actualizarRangoDial1);
    connect(ui->Qmax_tanque1_salida, QOverload<double>::of(&QDoubleSpinBox::valueChanged), //dial2
            this, &MainWindow::actualizarRangoDial2);
    connect(ui->Qmax_tanque2_salida, QOverload<double>::of(&QDoubleSpinBox::valueChanged), //dial3
            this, &MainWindow::actualizarRangoDial3);
    connect(ui->Qmax_tanque3_salida, QOverload<double>::of(&QDoubleSpinBox::valueChanged), //dial4
            this, &MainWindow::actualizarRangoDial4);

}

//Slot que se ejecuta al presionar el botón "Iniciar"
void MainWindow::onIniciarClicked() {
    qDebug() << "Proceso iniciado";
}

//Slot que se ejecuta al presionar el botón "Detener"
void MainWindow::onDetenerClicked() {
    qDebug() << "Proceso detenido";
}

void MainWindow::actualizarRangoDial1() {
    int nuevo_max = static_cast<int>(ui->Qmax_tanque1_entrada->value());
    ui->dial_tanque1_entrada->setMinimum(0);           // Asegura que el mínimo sea 0
    ui->dial_tanque1_entrada->setMaximum(nuevo_max);   // Actualiza el máximo según Qmax
}
void MainWindow::actualizarRangoDial2() {
    int nuevo_max = static_cast<int>(ui->Qmax_tanque1_salida->value());
    ui->dial_tanque1_salida->setMinimum(0);
    ui->dial_tanque1_salida->setMaximum(nuevo_max);
}
void MainWindow::actualizarRangoDial3() {
    int nuevo_max = static_cast<int>(ui->Qmax_tanque2_salida->value());
    ui->dial_tanque2->setMinimum(0);
    ui->dial_tanque2->setMaximum(nuevo_max);
}
void MainWindow::actualizarRangoDial4() {
    int nuevo_max = static_cast<int>(ui->Qmax_tanque3_salida->value());
    ui->dial_tanque3->setMinimum(0);
    ui->dial_tanque3->setMaximum(nuevo_max);
}
//Destructor: se ejecuta al cerrar la ventana, libera memoria
MainWindow::~MainWindow()
{
    delete ui; // Libera la interfaz gráfica

}
