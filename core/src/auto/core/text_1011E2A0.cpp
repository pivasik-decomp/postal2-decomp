typedef int INT;
typedef wchar_t TCHAR;
extern void appMemcpy(void* Dest, const void* Src, INT Count);
extern INT appStrlen(const TCHAR* String);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
struct FString : public FArray {
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : L""; }
    FString& operator=(const FString& Other);
    FString& operator=(const TCHAR* Other);
};
struct FStringNoInit : public FString {
    FStringNoInit& operator=(const FStringNoInit& Other);
    FStringNoInit& operator=(const FString& Other);
    FStringNoInit& operator=(const TCHAR* Other);
};
FStringNoInit& FStringNoInit::operator=(const TCHAR* Other) {
    if (Data != Other) {
        ArrayNum = ArrayMax = *Other ? appStrlen(Other) + 1 : 0;
        Realloc(sizeof(TCHAR));
        if (ArrayNum)
            appMemcpy(Data, Other, ArrayNum * sizeof(TCHAR));
    }
    return *this;
}
