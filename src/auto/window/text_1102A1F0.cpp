#include "common.h"

extern "C" char D_1104B7E4[];
enum EName { NAME_None = 0 };
enum EFindName { FNAME_Find = 0, FNAME_Add = 1 };

class __declspec(dllimport) FName {
public:
    int Index;
    FName(EName);
    FName(const wchar_t*, EFindName);
};

class __declspec(dllimport) FArray {
public:
    int Data, ArrayNum, ArrayMax;
    FArray();
};

struct WWindow {
    void* vftable;
    int hWnd;
    FName PersistentName;
    int ControlId;
    unsigned int TopLevelWindow : 1;
    unsigned int MdiChild : 1;
    int OwnerWindow;
    int m_18;
    int m_1C;
    FArray Controls;
    char pad_2C[0x0C];
    int m_38;

    __forceinline WWindow(FName InName, int InOwner)
        : vftable(D_1104B7E4)
        , hWnd(0)
        , PersistentName(InName)
        , ControlId(0x20000000)
        , TopLevelWindow(0)
        , MdiChild(0)
        , OwnerWindow(InOwner)
        , m_18(0)
        , m_1C(0)
        , Controls()
        , m_38(0)
    {}
};

__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }

extern "C" wchar_t D_11054C20[];
extern "C" char D_11054B04[];
struct Sub : public WWindow {
    int m_3C;
    int m_40;
    int m_44;
    int m_48;
    __forceinline Sub(FName n, int Owner) : WWindow(n, Owner) {
        vftable = D_11054B04;
        m_48 = 0;
        m_3C = 0;
        m_44 = 0;
        m_40 = 0;
    }
};
extern "C" void* __fastcall func_1102A1F0(void* self, int, int Owner) {
    __assume(self != 0);
    FName n(D_11054C20, FNAME_Add);
    return new (self) Sub(n, Owner);
}
