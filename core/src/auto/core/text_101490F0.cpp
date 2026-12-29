extern "C" extern void* D_101F34C0;
struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
};
struct UObj_101490F0 {
    void __thiscall Exec(FFrame& Stack, void* Result) {
        D_101F34C0 = 0;
        Stack.Code--;
    }
};
void (UObj_101490F0::*p_101490F0)(FFrame&, void*) = &UObj_101490F0::Exec;
