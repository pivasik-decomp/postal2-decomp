namespace std {
    __declspec(dllimport) const char* __cdecl _Syserror_map(int);
}
extern void* D_10747AB4;
extern void* D_10747ABC;
struct Err105B2F20 {
    int Code;
    void* Cat;
    Err105B2F20(int C, void* P) : Code(C), Cat(P) {}
};
Err105B2F20 __stdcall func_105B2F20(int Code) {
    if (std::_Syserror_map(Code))
        return Err105B2F20(Code, &D_10747AB4);
    return Err105B2F20(Code, &D_10747ABC);
}
