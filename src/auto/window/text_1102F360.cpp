struct Base { Base(int); };
struct Sub : Base { Sub(int a); };
Sub::Sub(int a) : Base(a) {}
