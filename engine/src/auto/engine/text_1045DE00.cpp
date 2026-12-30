__declspec(dllimport) int appStricmp(const wchar_t* A, const wchar_t* B);
extern "C" const wchar_t D_1064F13C[];
extern "C" const wchar_t D_1064EBB0[];
extern "C" int __fastcall func_1045DE00(void* self, int edx, const wchar_t* s) {
    return appStricmp(D_1064F13C, s) == 0 || appStricmp(D_1064EBB0, s) == 0;
}
