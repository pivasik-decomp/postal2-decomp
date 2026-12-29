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
class __declspec(dllimport) WButton {
public:
    virtual ~WButton();
    char pad[0x90];
};

class Sub : public WWizardPage {
public:
    char pad0[0x40];
    WButton b0;
    WButton b1;
    WButton b2;
    WButton b3;
    WButton b4;
    virtual ~Sub();
};

Sub::~Sub() {
    MaybeDestroy();
}
