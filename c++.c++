#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class ILo {
public:
    virtual ~ILo() {}
    virtual void lts() = 0;
    virtual void ltf(string f) = 0;
};

class IMix {
public:
    virtual ~IMix() {}
    virtual void mix() = 0;
    virtual void mix2(int i, int j) = 0;
};

class Viz : public ILo {
protected:
    double* a;
    int n;

public:
    Viz() : n(20) {
        a = new double[n];
        for (int i = 0; i < n; i++) a[i] = 0;
    }

    Viz(int sz) : n(sz) {
        a = new double[n];
        for (int i = 0; i < n; i++) a[i] = 0;
    }

    virtual ~Viz() {
        delete[] a;
    }

    void set1(int p, double v) {
        if (p >= 0 && p < n) a[p] = v;
    }

    void setM(double m[], int sz) {
        int limit = (sz < n) ? sz : n;
        for (int i = 0; i < limit; i++) a[i] = m[i];
    }

    virtual double get() = 0;

    void lts() override {
        cout << "pusto" << endl;
    }

    void ltf(string f) override {
        ofstream out(f, ios::app);
        out << "pusto" << endl;
        out.close();
    }
};

class Sum : public Viz {
public:
    Sum(int sz) : Viz(sz) {}

    double get() override {
        double r = 0;
        for (int i = 0; i < n; i++) r = r + a[i];
        return r;
    }

    void lts() override {
        cout << "Sum: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) cout << "+";
            cout << a[i];
        }
        cout << "=" << get() << endl;
    }

    void ltf(string f) override {
        ofstream out(f, ios::app);
        out << "Sum: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) out << "+";
            out << a[i];
        }
        out << "=" << get() << endl;
        out.close();
    }
};

class Mno : public Viz {
public:
    Mno(int sz) : Viz(sz) {}

    double get() override {
        double r = 1;
        for (int i = 0; i < n; i++) r = r * a[i];
        return r;
    }

    void lts() override {
        cout << "Mno: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) cout << "*";
            cout << a[i];
        }
        cout << "=" << get() << endl;
    }

    void ltf(string f) override {
        ofstream out(f, ios::app);
        out << "Mno: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) out << "*";
            out << a[i];
        }
        out << "=" << get() << endl;
        out.close();
    }
};

class MyViz : public Viz, public IMix {
public:
    MyViz(int sz) : Viz(sz) {}

    double get() override {
        double r = 0;
        for (int i = 0; i < n; i++) {
            r = r + (i + 1) * a[i];
        }
        return r;
    }

    void lts() override {
        cout << "My: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) cout << "+";
            cout << (i + 1) << "*" << a[i];
        }
        cout << "=" << get() << endl;
    }

    void ltf(string f) override {
        ofstream out(f, ios::app);
        out << "My: ";
        for (int i = 0; i < n; i++) {
            if (i > 0) out << "+";
            out << (i + 1) << "*" << a[i];
        }
        out << "=" << get() << endl;
        out.close();
    }

    void mix() override {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (a[j] < a[j + 1]) {
                    double b = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = b;
                }
            }
        }
    }

    void mix2(int i, int j) override {
        if (i < 0 || j >= n || i >= j) return;
        for (int k = i; k < j; k++) {
            for (int l = i; l < j - (k - i); l++) {
                if (a[l] < a[l + 1]) {
                    double b = a[l];
                    a[l] = a[l + 1];
                    a[l + 1] = b;
                }
            }
        }
    }
};

class IDen {
public:
    virtual ~IDen() {}
    virtual double get() = 0;
    virtual void inf() = 0;
};

class Lik {
public:
    string imya;
    string familiya;
    int god;
    char pol;

    Lik(string i, string f, int g, char p) 
        : imya(i), familiya(f), god(g), pol(p) {}
    
    virtual ~Lik() {}
};

class Stu : public Lik, public IDen {
public:
    int godpos;
    string nomza4;
    double ball;

    Stu(string i, string f, int g, char p, int gp, string n, double b)
        : Lik(i, f, g, p), godpos(gp), nomza4(n), ball(b) {}

    double get() override {
        if (ball > 4.5) return 1000;
        else return 700;
    }

    void inf() override {
        cout << "familiya: " << familiya << endl;
        cout << "imya: " << imya << endl;
        cout << "ball:" << ball << endl;
        cout << "dengi:" << get() << endl;
    }
};

class Pre : public Lik, public IDen {
public:
    int gr;
    string dl;
    string st;
    string zv;
    int sj;

    Pre(string i, string f, int g, char p, int gr2, string d, string s, string z, int sj2)
        : Lik(i, f, g, p), gr(gr2), dl(d), st(s), zv(z), sj(sj2) {}

    double get() override {
        double s = 5000;
        if (st == "k") s = s + 700;
        if (st == "d") s = s + 1200;
        if (zv == "dc") s = s + 2200;
        if (zv == "pr") s = s + 3500;
        int p = sj / 5;
        s = s + p * 700;
        return s;
    }

    void inf() override {
        cout << "familiya: " << familiya << endl;
        cout << "imya: " << imya << endl;
        cout << "staj:" << sj << endl;
        cout << "dengi:" << get() << endl;
    }
};

int main() {
    Viz* v[3];
    v[0] = new MyViz(3);
    v[0]->set1(0, 1);
    v[0]->set1(1, 2);
    v[0]->set1(2, 3);
    v[1] = new Mno(3);
    double m[] = { 1, 2, 3 };
    v[1]->setM(m, 3);
    v[2] = new Sum(3);
    double s[] = { 1, 2, 3 };
    v[2]->setM(s, 3);
    
    for (int i = 0; i < 3; i++) {
        v[i]->lts();
        v[i]->ltf("log.txt");
        cout << "res=" << v[i]->get() << endl;
    }
    
    IMix* mx = dynamic_cast<IMix*>(v[0]);
    if (mx) {
        mx->mix();
        cout << "posle mix: ";
        v[0]->lts();
        cout << "res=" << v[0]->get() << endl;
    }
    
    for (int i = 0; i < 3; i++) {
        delete v[i];
    }
    
    Stu* s1 = new Stu("a", "b", 1, 'm', 1, "1", 1);
    Stu* s2 = new Stu("c", "d", 2, 'f', 2, "2", 2);
    Pre* p1 = new Pre("e", "f", 3, 'm', 3, "x", "x", "x", 1);
    Pre* p2 = new Pre("g", "h", 4, 'f', 4, "y", "y", "y", 2);
    IDen* d[4];
    d[0] = s1;
    d[1] = s2;
    d[2] = p1;
    d[3] = p2;
    
    cout << "ST 1:" << endl;
    s1->inf();
    cout << "get=" << s1->get() << endl;
    cout << "--" << endl;
    cout << "ST 2:" << endl;
    s2->inf();
    cout << "get=" << s2->get() << endl;
    cout << "--" << endl;
    cout << "PR 1:" << endl;
    p1->inf();
    cout << "get=" << p1->get() << endl;
    cout << "--" << endl;
    cout << "PR 2:" << endl;
    p2->inf();
    cout << "get=" << p2->get() << endl;
    cout << "--" << endl;
    
    for (int i = 0; i < 4; i++) {
        delete d[i];
    }
    
    return 0;
}