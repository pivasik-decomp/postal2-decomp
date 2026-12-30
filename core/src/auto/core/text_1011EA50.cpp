extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    void Realloc(int ElementSize);
};
struct FString : FArray {
    inline FString& CopyFrom(const FString& Other) {
        if (this != &Other) {
            ArrayNum = ArrayMax = Other.ArrayNum;
            Realloc(sizeof(wchar_t));
            if (ArrayNum)
                memcpy(Data, Other.ArrayNum ? (const wchar_t*)Other.Data : L"", ArrayNum * sizeof(wchar_t));
        }
        return *this;
    }
};
struct TArrayFString : FArray {
    TArrayFString& operator=(const TArrayFString& Other);
};
struct UObject {
    int pad[10];
    UObject& operator=(const UObject& Other);
};
struct UFactory : UObject {
    void* SupportedClass;
    void* ContextClass;
    FString Description;
    FString InContextCommand;
    FString OutOfContextCommand;
    TArrayFString Formats;
    unsigned int bCreateNew : 1;
    unsigned int bShowPropertySheet : 1;
    unsigned int bShowCategories : 1;
    unsigned int bText : 1;
    unsigned int bEditorImport : 1;
    int AutoPriority;
    UFactory& operator=(const UFactory& Other);
};
UFactory& UFactory::operator=(const UFactory& Other) {
    UObject::operator=(Other);
    SupportedClass = Other.SupportedClass;
    ContextClass = Other.ContextClass;
    Description.CopyFrom(Other.Description);
    InContextCommand.CopyFrom(Other.InContextCommand);
    OutOfContextCommand.CopyFrom(Other.OutOfContextCommand);
    Formats = Other.Formats;
    bCreateNew = Other.bCreateNew;
    bShowPropertySheet = Other.bShowPropertySheet;
    bShowCategories = Other.bShowCategories;
    bText = Other.bText;
    bEditorImport = Other.bEditorImport;
    AutoPriority = Other.AutoPriority;
    return *this;
}
