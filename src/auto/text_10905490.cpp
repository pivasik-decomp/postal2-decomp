#include "common.h"

class __declspec(dllimport) WWindow {
public:
    virtual ~WWindow();
    void MaybeDestroy();
};
class __declspec(dllimport) WWizardPage : public WWindow {
public:
    virtual ~WWizardPage();
};
class __declspec(dllimport) WCoolButton {
public:
    virtual ~WCoolButton();
    char pad[0x98];
};

class Sub : public WWizardPage {
public:
    char pad0[0x40];
    WCoolButton b0;
    WCoolButton b1;
    WCoolButton b2;
    virtual ~Sub();
};

Sub::~Sub() {
    MaybeDestroy();
}
