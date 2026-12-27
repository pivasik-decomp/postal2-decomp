#include "common.h"
struct A{int v[0x202];};struct B{char v[0x1818];};struct C{char v[0x1010];};extern int D_102B999C;
struct Record{int vptr;A a;B b;C c;A d;Record* func_10209290(const Record&);};
Record* Record::func_10209290(const Record& other){vptr=(int)&D_102B999C;a=other.a;b=other.b;c=other.c;d=other.d;return this;}
