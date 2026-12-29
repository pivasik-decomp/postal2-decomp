
extern "C" {
    int __cdecl func_1013A5F0(const wchar_t*);
    wchar_t* __cdecl func_1013A5B0(wchar_t*, const wchar_t*);
}
struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall func_10162320(int ElemSize);
    void __thiscall func_10129D30(int NewNum);
    FString& __thiscall Append(const wchar_t* Str) {
        if (*Str) {
            if (ArrayNum) {
                int Index = ArrayNum - 1;
                int Len = func_1013A5F0(Str);
                ArrayNum += Len;
                if (ArrayNum > ArrayMax) {
                    ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
                    func_10162320(2);
                }
                func_1013A5B0(Data + Index, Str);
            } else {
                int Len = func_1013A5F0(Str) + 1;
                func_10129D30(Len);
                func_1013A5B0(Data, Str);
            }
        }
        return *this;
    }
};
FString& (FString::*p_10125810)(const wchar_t*) = &FString::Append;
