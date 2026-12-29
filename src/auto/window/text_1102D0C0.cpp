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
struct M1 { ~M1(); };
class Sub : public WControl {
public:
    char pad3[0x08];
    M1 m1;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { WControl c; Sub s; }
