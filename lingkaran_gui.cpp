// Simple C++ GUI for calculating circle area using gtkmm
#include <gtkmm.h>
#include <sstream>
#include <iomanip>

#define PI 3.14159

class MainWindow : public Gtk::Window {
public:
    MainWindow();
private:
    void on_button_click();

    Gtk::Box m_box{Gtk::ORIENTATION_VERTICAL, 8};
    Gtk::Label m_label{"Masukkan jari-jari (cm):"};
    Gtk::Entry m_entry;
    Gtk::Button m_button{"Hitung"};
    Gtk::Label m_result{""};
};

MainWindow::MainWindow() {
    set_title("Hitung Luas Lingkaran");
    set_border_width(12);
    set_default_size(300, 120);

    add(m_box);
    m_box.set_margin_top(6);
    m_box.set_margin_bottom(6);

    m_box.pack_start(m_label, Gtk::PACK_SHRINK);
    m_box.pack_start(m_entry, Gtk::PACK_SHRINK);
    m_box.pack_start(m_button, Gtk::PACK_SHRINK);
    m_box.pack_start(m_result, Gtk::PACK_SHRINK);

    m_entry.set_activates_default(true);
    m_button.set_can_default();
    m_button.grab_default();
    m_button.signal_clicked().connect(sigc::mem_fun(*this, &MainWindow::on_button_click));

    show_all_children();
}

void MainWindow::on_button_click() {
    std::string s = m_entry.get_text();
    try {
        double r = std::stod(s);
        if (r < 0) throw std::invalid_argument("neg");
        double luas = PI * r * r;
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(4) << "Luas lingkaran adalah: " << luas << " cm2";
        m_result.set_text(oss.str());
    } catch (...) {
        m_result.set_text("Masukkan angka valid (>= 0).");
    }
}

int main(int argc, char *argv[]) {
    auto app = Gtk::Application::create(argc, argv, "org.example.lingkaran");
    MainWindow window;
    return app->run(window);
}
