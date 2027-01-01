// --- repacked from src/auto/core/w254_func_10161D90.cpp (0x10161D90) ---
typedef wchar_t TCHAR;
extern "C" int __cdecl func_10161E60(const TCHAR* Stream, TCHAR* Value, int MaxLen, int bShouldStopOnSeparator);
extern "C" int __cdecl func_1013A5F0(const TCHAR* String);
extern "C" void __cdecl func_10136730(void* Dest, const void* Src, int Count);
struct FString {
    TCHAR* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    FString& operator=(const TCHAR* Other) {
        if (Data != Other) {
            ArrayNum = ArrayMax = *Other ? func_1013A5F0(Other) + 1 : 0;
            Realloc(sizeof(TCHAR));
            if (ArrayNum)
                func_10136730(Data, Other, ArrayNum * sizeof(TCHAR));
        }
        return *this;
    }
};
extern "C" int __cdecl func_10161D90(const TCHAR* Stream, FString& Value, int bShouldStopOnSeparator) {
    TCHAR Temp[1024];
    if (func_10161E60(Stream, Temp, 1024, bShouldStopOnSeparator)) {
        Value = Temp;
        return 1;
    }
    return 0;
}
