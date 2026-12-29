
extern "C" const wchar_t D_109224F8[];
extern "C" int __cdecl CheckCls_1090DF00(void* p, const wchar_t* Name);
struct MyW1090DF00 {
    int IsA(void* p);
};
int MyW1090DF00::IsA(void* p) {
    return CheckCls_1090DF00(p, D_109224F8);
}
