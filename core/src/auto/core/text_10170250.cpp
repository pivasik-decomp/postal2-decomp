// --- repacked from src/auto/core/w254_func_10170250.cpp (0x10170250) ---
struct FNameEntry { unsigned char pad[0xc]; wchar_t Name[1]; };
struct UClass { unsigned char pad[0x28]; UClass* Super; };
struct UObj {
    unsigned char pad[0x24];
    UClass* Class;
    int IsA(UClass* SomeBase) const { for (UClass* TempClass = Class; TempClass; TempClass = TempClass->Super) if (TempClass == SomeBase) return 1; return 0; }
};
extern "C" int GFlag;
extern "C" UClass GClass;
extern "C" FNameEntry** GNames;
extern "C" void* GLog;
extern "C" const wchar_t S_FMT[];
extern "C" void Logf(void* log, const wchar_t* fmt, ...);
static __forceinline UObj* CastTo(UObj* Src) { return (Src && Src->IsA(&GClass)) ? Src : 0; }
struct Obj10170250 {
    UObj* Find(int Name, int Arg);
    const wchar_t* GetName(int Arg);
    UObj* FindChecked(int Name, int Arg);
};
UObj* Obj10170250::FindChecked(int Name, int Arg) {
    if (!GFlag)
        return 0;
    UObj* R = CastTo(Find(Name, Arg));
    if (!R) {
        const wchar_t* N = GNames[Name]->Name;
        R = 0;
        Logf(GLog, S_FMT, N, GetName(0));
    }
    return R;
}
