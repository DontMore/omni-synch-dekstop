#include <QApplication>
#include <QPushButton>
#include <QVBoxLayout>
#include <QWidget>
#include <QMessageBox>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    // Membuat jendela utama
    QWidget window;
    window.setWindowTitle("Aplikasi Qt CachyOS");
    window.resize(300, 200);

    // Membuat layout
    QVBoxLayout *layout = new QVBoxLayout(&window);

    // Membuat tombol
    QPushButton *button = new QPushButton("Klik Saya!", &window);
    layout->addWidget(button);

    // Logika ketika tombol diklik
    QObject::connect(button, &QPushButton::clicked, [&]() {
        QMessageBox::information(&window, "Pesan", "Halo! Qt sudah berjalan di CachyOS.");
    });

    window.show();
    return app.exec();
}