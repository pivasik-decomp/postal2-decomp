extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern "C" void __fastcall func_105B2C50(void* Self, int Edx, const char* Str, int Len);
struct Obj105B2C00 {
    void func_105B2C00(const char* Str);
};
void Obj105B2C00::func_105B2C00(const char* Str) {
    if (*Str) {
        int Len = (int)strlen(Str);
        func_105B2C50(this, 0, Str, Len);
    } else {
        func_105B2C50(this, 0, Str, 0);
    }
}
