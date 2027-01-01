#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_1104B774[];
extern const wchar_t D_1105046C[];

class __declspec(dllimport) FString {
public:
    int a, b, c;
    ~FString();
    const wchar_t* operator*() const;
};

struct ChildObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual FString GetCaption();
    int D_11002301();
};

struct OtherObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual FString GetText(int Index);
    virtual void vf0(); virtual void vf4(); virtual void vf8();
    virtual int GetIndex();
};

struct WThing {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void OnOpen();
    virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual void SetText(const wchar_t* S);
    char pad[0x44];
    ChildObj* Child;
    int pad4c;
    OtherObj* Other;
    int pad54;
    int bExpanded;
    int bFlag;
    void Update();
};

void WThing::Update() {
    try {
        if (Child) {
            if (Child->D_11002301()) {
                SetText(*Child->GetCaption());
                if (bFlag)
                    OnOpen();
            }
        } else if (Other) {
            if (bExpanded) {
                SetText(*Other->GetText(Other->GetIndex()));
            }
            bExpanded = 0;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_1105046C);
        throw;
    }
}
