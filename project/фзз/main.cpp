#include <iostream>
#include "../include/viz.h"
#include "../include/sum.h"
#include "../include/mno.h"
#include "../include/myviz.h"
#include "../include/stu.h"
#include "../include/pre.h"
#include "../include/iden.h"
#include "../include/imix.h"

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
        std::cout << "res=" << v[i]->get() << std::endl;
    }
    
    IMix* mx = dynamic_cast<IMix*>(v[0]);
    if (mx) {
        mx->mix();
        std::cout << "posle mix: ";
        v[0]->lts();
        std::cout << "res=" << v[0]->get() << std::endl;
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
    
    std::cout << "ST 1:" << std::endl;
    s1->inf();
    std::cout << "get=" << s1->get() << std::endl;
    std::cout << "--" << std::endl;
    std::cout << "ST 2:" << std::endl;
    s2->inf();
    std::cout << "get=" << s2->get() << std::endl;
    std::cout << "--" << std::endl;
    std::cout << "PR 1:" << std::endl;
    p1->inf();
    std::cout << "get=" << p1->get() << std::endl;
    std::cout << "--" << std::endl;
    std::cout << "PR 2:" << std::endl;
    p2->inf();
    std::cout << "get=" << p2->get() << std::endl;
    std::cout << "--" << std::endl;
    
    for (int i = 0; i < 4; i++) {
        delete d[i];
    }
    
    return 0;
}
