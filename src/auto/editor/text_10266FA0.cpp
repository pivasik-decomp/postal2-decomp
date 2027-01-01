// --- repacked from Worker 6 w92 Batch 56 (0x10266FA0) ---
extern "C" { extern const wchar_t D_102BAF48[]; extern const wchar_t D_102CF210[]; }
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
enum EName { NAME_None = 0 };
struct FName {
    int Index;
    __declspec(dllimport) FName(EName);
};
struct UPackage;
struct UObject {
    __declspec(dllimport) static UPackage* __cdecl GetTransientPackage();
};
struct S;
extern "C" S* __cdecl D_10203625(int Size, UPackage* Outer, FName Name, int Flags);
struct S {
    S* __thiscall D_10201DE3(int Flags);
};
extern "C" S* __cdecl func_10266FA0() {
    try {
        S* Obj = D_10203625(0x50, UObject::GetTransientPackage(), NAME_None, 0);
        if (Obj) {
            return Obj->D_10201DE3(0x800000);
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102CF210); throw; }
}
