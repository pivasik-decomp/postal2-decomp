/* 1 function from 0x11113450 to 0x11113479, found by Ghidra. */
#include "common.h"

enum EName { NAME_None = 0 };

class FName {
public:
    __declspec(dllimport) FName(EName);
    int Index;
};

class WWindow {
public:
    __declspec(dllimport) WWindow(FName, WWindow*);
    virtual ~WWindow();
};

class WWindowsViewportWindow : public WWindow {
public:
    WWindowsViewportWindow();
};

WWindowsViewportWindow::WWindowsViewportWindow() : WWindow(NAME_None, 0) {}
