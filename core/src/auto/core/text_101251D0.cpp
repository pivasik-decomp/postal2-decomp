extern "C" const wchar_t D_1019FF84[];
extern "C" const wchar_t D_1019FF88[];
struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    FString& __thiscall func_10125810(const wchar_t* Str);
    FString& __thiscall func_101251D0(const FString& Str);
};
FString& __thiscall FString::func_101251D0(const FString& Str) {
    const wchar_t* Other = Str.ArrayNum ? Str.Data : D_1019FF84;
    if (ArrayNum > 1 && Data[ArrayNum - 2] != L'\\') {
        func_10125810(D_1019FF88);
    }
    return func_10125810(Other);
}
