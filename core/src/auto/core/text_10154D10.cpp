// --- repacked from src/auto/core/w254_func_10154D10.cpp (0x10154D10) ---
struct FName {
    int Index;
    FName(int i) : Index(i) {}
    int operator==(const FName& Other) const { return Index == Other.Index; }
    int operator!=(const FName& Other) const { return Index != Other.Index; }
};
struct FFrame;
typedef void (__thiscall *NativeFn)(void*, FFrame&, void*);
extern "C" NativeFn D_10238C98[256];
extern "C" NativeFn D_10238DA0;
struct UClass {
    unsigned char pad00[0x20];
    FName Name;
    unsigned char pad24[0x04];
    UClass* SuperField;
};
struct FFrame {
    unsigned char pad00[0x08];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result) {
        int B = *Code++;
        D_10238C98[B](Context, *this, Result);
    }
};
struct UObject {
    unsigned char pad00[0x24];
    UClass* Class;
    void __thiscall execIsA(FFrame& Stack, void* Result);
};
void UObject::execIsA(FFrame& Stack, void* Result) {
    FName Name(0);
    Stack.Step(Stack.Object, &Name);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    UClass* TempClass = Class;
    while (TempClass && TempClass->Name != Name)
        TempClass = TempClass->SuperField;
    *(int*)Result = (TempClass != 0);
}
