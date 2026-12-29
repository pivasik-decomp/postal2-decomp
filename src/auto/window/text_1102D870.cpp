#include "common.h"
struct WArr { void RemoveItem(void** item); };
struct WOwner { char pad[0x20]; WArr Controls; };
class WWindow {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WWindow();
    char pad[0x10];
    WOwner* OwnerWindow;
    char pad2[0x24];
};
class WControl : public WWindow {
public:
    virtual void v0() {}
    ~WControl() {
        if (OwnerWindow) {
            void* p = this;
            OwnerWindow->Controls.RemoveItem(&p);
        }
    }
};
class WSub : public WControl {
public:
    virtual void v0() {}
    ~WSub() { MaybeDestroy(); }
    char pad3[0x04];
};
struct M1 { char pad[0x9c]; ~M1(); };
struct M2 { ~M2(); };
class Sub : public WWindow {
public:
    M1 m1a;
    M1 m1b;
    M1 m1c;
    M1 m1d;
    WSub wsub;
    M2 m2;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { WControl c; WSub ws; Sub s; }
