
extern "C" const wchar_t D_102D1C04[];
class __declspec(dllimport) FName {
public:
    int Index;
    const wchar_t* operator*() const;
};
class __declspec(dllimport) UObject {
public:
    const FName GetFName() const;
};
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FVal { float a, b, c; };
struct FToken {
    int Type;        // 0x00
    int pad04[2];    // 0x04..0x0b
    UObject* Struct; // 0x0c
    int pad10;       // 0x10
    int TokenType;   // 0x14
    int pad18[0x23]; // 0x18..0xa3
    FVal Val;        // 0xa4
    int GetConstantVal(FVal& Result);
};
int FToken::GetConstantVal(FVal& Result) {
    if (TokenType == 3 && Type == 10 && appStricmp(*Struct->GetFName(), D_102D1C04) == 0) {
        Result = Val;
        return 1;
    }
    return 0;
}
