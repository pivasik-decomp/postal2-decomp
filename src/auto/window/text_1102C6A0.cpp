#include "common.h"
class __declspec(dllimport) FS0 { public: void* D; int N, M; ~FS0(); };
class __declspec(dllimport) FS1 { public: void* D; int N, M; ~FS1(); };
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
    char pad3[0x10];
};
struct M1 { char pad[0x9c]; ~M1(); };
class Sub : public WWindow {
public:
    WSub ws;
    M1 m1a, m1b, m1c;
    FS0 s0;
    FS1 s1;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { WControl c; WSub ws; Sub s; }
