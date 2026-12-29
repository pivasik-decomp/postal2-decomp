extern "C" {
    extern const wchar_t D_101A4C00[];
    void __cdecl func_101605A0(void*, int, const wchar_t*, int);
}
struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
};
struct UObj_101574D0 {
    void __thiscall Exec(FFrame& Stack, void* Result) {
        func_101605A0(&Stack, 0x2f9, D_101A4C00, Stack.Code[-1]);
    }
};
void (UObj_101574D0::*p_101574D0)(FFrame&, void*) = &UObj_101574D0::Exec;
