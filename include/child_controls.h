#pragma once
#include "recon_window.h"
struct WindowChildren {
    void D_110019E2(void *const &child);
};
struct WindowOwner {char padding[32]; WindowChildren children;};
class ChildControl : public WindowBase_D_110022ED {
    char unknown[16];
    WindowOwner *owner;
public:
    __forceinline ~ChildControl() {
        if (owner) owner->children.D_110019E2(this);
    }
};
class ControlBase_15618 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15618() {D_110024A0();}};
class Control_110522A0_15618 : public ControlBase_15618 {
public:
    void D_110024A0();
    __forceinline ~Control_110522A0_15618() { D_110024A0(); }
    void func_1102C130();
};
class ControlBase_15619 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15619() {D_110024A0();}};
class Control_11052AC4_15619 : public ControlBase_15619 {
public:
    void D_110024A0();
    __forceinline ~Control_11052AC4_15619() { D_110024A0(); }
    void func_1102C1F0();
};
class ControlBase_15620 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15620() {D_110024A0();}};
class Control_11053B08_15620 : public ControlBase_15620 {
public:
    void D_110024A0();
    __forceinline ~Control_11053B08_15620() { D_110024A0(); }
    void func_1102C2B0();
};
class ControlBase_15622 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15622() {D_110024A0();}};
class Control_110523E4_15622 : public ControlBase_15622 {
public:
    void D_110024A0();
    __forceinline ~Control_110523E4_15622() { D_110024A0(); }
    void func_1102C460();
};
class ControlBase_15626 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15626() {D_110024A0();}};
class Control_11052164_15626 : public ControlBase_15626 {
public:
    void D_110024A0();
    __forceinline ~Control_11052164_15626() { D_110024A0(); }
    void func_1102C7D0();
};
class ControlBase_15627 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15627() {D_110024A0();}};
class Control_11053220_15627 : public ControlBase_15627 {
public:
    void D_110024A0();
    __forceinline ~Control_11053220_15627() { D_110024A0(); }
    void func_1102C890();
};
class Control_11051DA8_15628 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11051DA8_15628() { D_110024A0(); }
    void func_1102C950();
};
class ControlBase_15629 : public ChildControl {public: void D_110024A0(); __forceinline ~ControlBase_15629() {D_110024A0();}};
class Control_11053C58_15629 : public ControlBase_15629 {
public:
    void D_110024A0();
    __forceinline ~Control_11053C58_15629() { D_110024A0(); }
    void func_1102C9F0();
};
class Control_110539D4_15630 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_110539D4_15630() { D_110024A0(); }
    void func_1102CAB0();
};
class Control_11053898_15635 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11053898_15635() { D_110024A0(); }
    void func_1102CE50();
};
class Control_11052FA4_15640 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052FA4_15640() { D_110024A0(); }
    void func_1102D170();
};
class Control_11052BFC_15641 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052BFC_15641() { D_110024A0(); }
    void func_1102D210();
};
class Control_11052D34_15649 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052D34_15649() { D_110024A0(); }
    void func_1102D5F0();
};
class Control_1104DB9C_15802 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_1104DB9C_15802() { D_110024A0(); }
    void *func_11031DD0(unsigned flags);
};
class Control_11051DA8_15814 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11051DA8_15814() { D_110024A0(); }
    void *func_11032180(unsigned flags);
};
class Control_110539D4_15816 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_110539D4_15816() { D_110024A0(); }
    void *func_11032270(unsigned flags);
};
class Control_11053D8C_15817 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11053D8C_15817() { D_110024A0(); }
    void *func_11032330(unsigned flags);
};
class Control_11053898_15821 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11053898_15821() { D_110024A0(); }
    void *func_110324F0(unsigned flags);
};
class Control_11052FA4_15826 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052FA4_15826() { D_110024A0(); }
    void *func_11032800(unsigned flags);
};
class Control_11052BFC_15827 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052BFC_15827() { D_110024A0(); }
    void *func_110328C0(unsigned flags);
};
class Control_1104BA60_15831 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_1104BA60_15831() { D_110024A0(); }
    void *func_11032B30(unsigned flags);
};
class Control_11052D34_15836 : public ChildControl {
public:
    void D_110024A0();
    __forceinline ~Control_11052D34_15836() { D_110024A0(); }
    void *func_11032E60(unsigned flags);
};
