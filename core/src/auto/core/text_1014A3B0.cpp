typedef int INT;
typedef unsigned char BYTE;
typedef unsigned int UBOOL;
typedef wchar_t TCHAR;
extern INT appStrlen(const TCHAR* String);
extern void appMemcpy(void* Dest, const void* Src, INT Count);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    void Realloc(INT ElementSize);
};
struct FString : public FArray {
    FString& operator=(const TCHAR* Other) {
        if ((TCHAR*)Data != Other) {
            ArrayNum = ArrayMax = *Other ? appStrlen(Other) + 1 : 0;
            Realloc(sizeof(TCHAR));
            if (ArrayNum)
                appMemcpy(Data, Other, ArrayNum * sizeof(TCHAR));
        }
        return *this;
    }
};
struct UObject;
struct FFrame;
typedef void (__thiscall* Native)(UObject* Context, FFrame& Stack, void* const Result);
extern Native GNatives[];
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result) {
        INT B = *Code++;
        GNatives[B](Context, *this, Result);
    }
};
extern const TCHAR* appFromAnsi(const char* Str, void* Buf = 0);
struct UObject {
    void execStringConst(FFrame& Stack, void* const Result);
};
void UObject::execStringConst(FFrame& Stack, void* const Result) {
    *(FString*)Result = appFromAnsi((const char*)Stack.Code);
    while (*Stack.Code)
        Stack.Code++;
    Stack.Code++;
}
