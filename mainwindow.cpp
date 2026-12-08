#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QRandomGenerator>
#include <cstdio>
#include <fstream>
#include <string>
#include <utility>

static int rnd() { return QRandomGenerator::global()->bounded(-20, 21); }
static QString join(const int *a, int n) {
    QString s;
    for (int i = 0; i < n; i++) s += QString::number(a[i]) + "  ";
    return s;
}
MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
}
MainWindow::~MainWindow() { delete ui; }
void MainWindow::out(const QString &s) {
    ui->textOutput->appendPlainText(s);
    qDebug().noquote() << s;
}
bool MainWindow::num(const QString &text, int lo, int hi, int &x) {
    bool ok = false;
    x = text.trimmed().toInt(&ok);
    if (ok && x >= lo && x <= hi) return true;
    QMessageBox::warning(this, "Ошибка", QString("Нужно целое число от %1 до %2").arg(lo).arg(hi));
    return false;
}
struct Student {
    QString surname;
    int marks[10];
};
void MainWindow::on_pushButton_clicked() {
    ui->textOutput->clear();
    int exams;
    if (!num(ui->lineEditN->text(), 1, 10, exams)) return;
    QStringList lines = ui->textStudents->toPlainText().split('\n', Qt::SkipEmptyParts);
    if (lines.isEmpty()) { out("Введите студентов"); return; }
    int count = lines.size(), c[6] = {0}, sum = 0, f = 0;
    Student *group = new Student[count];
    Student *failed = new Student[count];
    for (int i = 0; i < count; i++) {
        QStringList p = lines[i].simplified().split(' ');
        bool good = p.size() == exams + 1;
        if (good) group[i].surname = p[0];
        bool bad = false;
        for (int j = 0; good && j < exams; j++) {
            int m = p[j + 1].toInt();
            good = m >= 2 && m <= 5;
            if (!good) break;
            group[i].marks[j] = m;
            c[m]++;
            sum += m;
            if (m == 2) bad = true;
        }
        if (!good) {
            out(QString("Ошибка в строке %1").arg(i + 1));
            delete[] group;
            delete[] failed;
            return;
        }
        out(group[i].surname + ": " + join(group[i].marks, exams));
        if (bad) failed[f++] = group[i];
    }
    out(QString("Троек: %1, четверок: %2, пятерок: %3").arg(c[3]).arg(c[4]).arg(c[5]));
    out(QString("Средний балл группы: %1").arg(double(sum) / (count * exams)));
    out("Неуспевающие:");
    for (int i = 0; i < f; i++) out(failed[i].surname);
    if (f == 0) out("нет");
    delete[] group;
    delete[] failed;
}
