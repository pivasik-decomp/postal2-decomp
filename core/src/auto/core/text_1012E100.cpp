// --- repacked from src/auto/core/w254_func_1012E100.cpp (0x1012E100) ---
typedef wchar_t TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" TCHAR* __cdecl func_1013A7D0(const TCHAR* Str, const TCHAR* Sub);
struct FString {
    TCHAR* Data;
    int ArrayNum;
    int ArrayMax;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
    const TCHAR* operator*() const { return ArrayNum ? Data : D_1019FF84; }
    int __thiscall InStr(const TCHAR* SubStr, int bRight) const;
};
int FString::InStr(const TCHAR* SubStr, int bRight) const {
    if (!bRight) {
        const TCHAR* Tmp = func_1013A7D0(**this, SubStr);
        return Tmp ? (int)(Tmp - **this) : -1;
    } else {
        for (int i = Len() - 1; i >= 0; i--) {
            int j;
            for (j = 0; SubStr[j]; j++) {
                if (Data[i + j] != SubStr[j])
                    break;
            }
            if (!SubStr[j])
                return i;
        }
        return -1;
    }
}
