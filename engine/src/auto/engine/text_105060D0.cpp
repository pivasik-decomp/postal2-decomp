/* 11 functions from 0x105060D0 to 0x10507050, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 7 (0x10506C10) ---
namespace rp_w7_10506C10 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2b8];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10506C10(rp_w7_10506C10::Obj* o, rp_w7_10506C10::FName n) { return o->HasName(n); }

// --- repacked from Worker 4 tcc Wave 7 (0x10506D20) ---
namespace rp_w7_10506D20 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2b8];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10506D20(rp_w7_10506D20::Obj* o, rp_w7_10506D20::FName n) { return o->HasName(n); }

// --- repacked from Worker 4 tcc Wave 7 (0x10506E30) ---
namespace rp_w7_10506E30 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2bc];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10506E30(rp_w7_10506E30::Obj* o, rp_w7_10506E30::FName n) { return o->HasName(n); }

// --- repacked from Worker 4 tcc Wave 7 (0x10506F40) ---
namespace rp_w7_10506F40 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2b8];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10506F40(rp_w7_10506F40::Obj* o, rp_w7_10506F40::FName n) { return o->HasName(n); }
// --- repacked from Worker 4 tcc Wave 38 (0x105065A0) ---
namespace w38_105065A0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Item { char pad[0x30]; int id; };
struct S {
    char pad[0x268];
    Item** data;
    int num;
    Item* fn(int id) {
        try {
            for (int i = 0; i < num; i++)
                if (data[i]->id == id) return data[i];
            return 0;
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
Item* call_it(S* s, int id) { return s->fn(id); }
}
// --- repacked from Worker 4 tcc Wave 38 (0x10506660) ---
namespace w38_10506660 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x28];
    unsigned int flags;
    int fn(S* o) {
        try { return ((flags & 0x20000) && o == this) ? 1 : 0; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s, S* o) { return s->fn(o); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x10506730) ---
namespace w40_10506730 {
int __fastcall f(char* s, int, char* target) {
    try {
        if (!target) return 0;
        char* p = *(char**)(s + 0x2bc);
        while (p) {
            if (p == target) return 1;
            p = *(char**)(p + 0x29c);
        }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 65 (0x10506A30) ---
namespace w65_10506A30 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float x, float y, float z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void MapCheck_Add(int Type, void* InActor, const TCHAR* InMessage);
};
extern "C" __declspec(dllimport) FFeedbackContext* GWarn;
struct Node {
    char pad0[0x39c];
    void* Next;
    int __thiscall TestPt(FVector V);
};
extern "C" Node* __cdecl CastNode(void* p);
struct Level {
    char pad0[0x2c];
    void** Actors;
    int Num;
};
struct Actor {
    char pad0[0x84];
    Level* XLevel;
    char pad1[0xe0 - 0x88];
    FVector Location;
    char pad2[0x1c0 - 0xec];
    float CollisionHeight;
    char pad3[0x2b8 - 0x1c4];
    Node* Region;
    void* NextInZone;
    void __thiscall Func();
};
void Actor::Func() {
    try {
        Region = 0;
        for (int i = 0; i < XLevel->Num; i++) {
            Node* n = CastNode(XLevel->Actors[i]);
            if (n && (n->TestPt(Location) || n->TestPt(Location - FVector(0.0f, 0.0f, CollisionHeight)))) {
                Region = n;
                break;
            }
        }
        if (!Region) {
            GWarn->MapCheck_Add(1, this, L"msg");
            return;
        }
        NextInZone = Region->Next;
        Region->Next = this;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w65_10506A30
