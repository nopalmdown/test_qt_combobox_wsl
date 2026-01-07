#include <QMainWindow>
#include <QComboBox>
#include <QVBoxLayout>
#include <QComboBox>


class MainWindow: public QMainWindow
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget* parent = nullptr) : QMainWindow(parent) {
        auto central = new QWidget(reinterpret_cast<QWidget*>(this));
        auto layout = new QVBoxLayout(central);
        auto combo = new QComboBox(reinterpret_cast<QWidget*>(this));
        layout->addWidget(combo, 0, Qt::AlignmentFlag::AlignBottom);
        for (int i = 0; i < 10; ++i)
            combo->addItem(QString::number(i));
        setCentralWidget(central);
    }
    
};