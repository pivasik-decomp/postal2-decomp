#include "common.h"
class WWindow {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WWindow();
    char pad[0x38];
};
class Mid : public WWindow {
public:
    virtual void v0() {}
    ~Mid() { MaybeDestroy(); }
};
class Iface {
public:
    virtual void iv0() {}
};
struct M1 { ~M1(); };
class Sub : public Mid, public Iface {
public:
    M1 m1;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Mid m; Sub s; }
