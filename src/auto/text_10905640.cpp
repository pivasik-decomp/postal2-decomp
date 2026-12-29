#include "common.h"

class __declspec(dllimport) WWindow {
public:
    virtual ~WWindow();
    void MaybeDestroy();
};
class __declspec(dllimport) WWizardDialog : public WWindow {
public:
    virtual ~WWizardDialog();
};
class __declspec(dllimport) WLabel {
public:
    virtual ~WLabel();
    char pad[0x3C];
};
class __declspec(dllimport) FWindowsBitmap {
public:
    ~FWindowsBitmap();
    char pad[0x14];
};
class __declspec(dllimport) FString {
public:
    ~FString();
    char pad[0x0C];
};

class Sub : public WWizardDialog {
public:
    char pad0[0x2F8];
    WLabel l0;
    FWindowsBitmap bm0;
    FString s0;
    virtual ~Sub();
};

Sub::~Sub() {
    MaybeDestroy();
}
