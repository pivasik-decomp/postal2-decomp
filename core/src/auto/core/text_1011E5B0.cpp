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
struct UObject {
    int pad[10];
    UObject& operator=(const UObject& Other);
};
struct UCommandlet : UObject {
    FString HelpCmd;
    FString HelpOneLiner;
    FString HelpUsage;
    FString HelpWebLink;
    FString HelpParm[16];
    FString HelpDesc[16];
    unsigned int LogToStdout : 1;
    unsigned int IsServer : 1;
    unsigned int IsClient : 1;
    unsigned int IsEditor : 1;
    unsigned int LazyLoad : 1;
    unsigned int ShowErrorCount : 1;
    unsigned int ShowBanner : 1;
    UCommandlet& operator=(const UCommandlet& Other);
};
UCommandlet& UCommandlet::operator=(const UCommandlet& Other) {
    UObject::operator=(Other);
    HelpCmd.CopyFrom(Other.HelpCmd);
    HelpOneLiner.CopyFrom(Other.HelpOneLiner);
    HelpUsage.CopyFrom(Other.HelpUsage);
    HelpWebLink.CopyFrom(Other.HelpWebLink);
    for (int i = 0; i < 16; ++i)
        HelpParm[i].CopyFrom(Other.HelpParm[i]);
    for (int i = 0; i < 16; ++i)
        HelpDesc[i].CopyFrom(Other.HelpDesc[i]);
    LogToStdout = Other.LogToStdout;
    IsServer = Other.IsServer;
    IsClient = Other.IsClient;
    IsEditor = Other.IsEditor;
    LazyLoad = Other.LazyLoad;
    ShowErrorCount = Other.ShowErrorCount;
    ShowBanner = Other.ShowBanner;
    return *this;
}
