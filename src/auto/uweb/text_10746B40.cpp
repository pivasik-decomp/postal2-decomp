
enum EName { NAME_Log = 760 };
struct __declspec(dllimport) FString {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FString(); FString(const FString&); ~FString();
    FString& operator=(const FString&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FString Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS0 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS0(); FS0(const FS0&); ~FS0();
    FS0& operator=(const FS0&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS0&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS0 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS1 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS1(); FS1(const FS1&); ~FS1();
    FS1& operator=(const FS1&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS1&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS1 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS2 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS2(); FS2(const FS2&); ~FS2();
    FS2& operator=(const FS2&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS2&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS2 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS3 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS3(); FS3(const FS3&); ~FS3();
    FS3& operator=(const FS3&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS3&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS3 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS4 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS4(); FS4(const FS4&); ~FS4();
    FS4& operator=(const FS4&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS4&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS4 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};
struct __declspec(dllimport) FS5 {
    wchar_t* Data; int ArrayNum; int ArrayMax;
    FS5(); FS5(const FS5&); ~FS5();
    FS5& operator=(const FS5&);
    const wchar_t* operator*() const;
    int operator==(const wchar_t*) const;
    int operator!=(const FS5&) const;
    int operator!=(const FString&) const;
    int InStr(const wchar_t* SubStr, int RightFromEnd = 0) const;
    int InStr2(const wchar_t* SubStr, int RightFromEnd = 0) const;
    FS5 Left(int Count) const;
    int Len() const { return ArrayNum ? ArrayNum - 1 : 0; }
};

struct __declspec(dllimport) FFileManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int SetDefaultDirectory(const wchar_t* Filename);
    virtual FS2 GetDefaultDirectory();
};
struct __declspec(dllimport) FFileManager1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int SetDefaultDirectory(const wchar_t* Filename);
    virtual FS1 GetDefaultDirectory();
};
struct __declspec(dllimport) FFileManager3 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int SetDefaultDirectory(const wchar_t* Filename);
    virtual FS3 GetDefaultDirectory();
};
struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(EName Event, const wchar_t* Fmt, ...);
};
extern "C" __declspec(dllimport) FFileManager* GFileManager;
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern FS1 WebRoot;
extern int WebRoot_ArrayNum;

struct UWebResponse {
    char pad[60];
    FS0 IncludePath;
    bool ValidWebFile(const FS4& Filename);
};

bool UWebResponse::ValidWebFile(const FS4& Filename) {
    FS2 OrigDir = GFileManager->GetDefaultDirectory();
    if (IncludePath == L"") {
        GLog->Logf(NAME_Log, L"WebServer: Bad IncludePath: %s", *IncludePath);
        return false;
    }
    else if (WebRoot == L"") {
        if (!GFileManager->SetDefaultDirectory(*IncludePath)) {
            GLog->Logf(NAME_Log, L"WebServer: Bad IncludePath: %s", *IncludePath);
            return false;
        }
        WebRoot = ((FFileManager1*)GFileManager)->GetDefaultDirectory();
        GFileManager->SetDefaultDirectory(*OrigDir);
    }
    if (!GFileManager->SetDefaultDirectory(*Filename)) {
        int i = Filename.InStr(L"/", 1);
        int j = Filename.InStr2(L"\\", 1);
        if (i < j) i = j;
        if (i == -1 || !GFileManager->SetDefaultDirectory(*Filename.Left(i))) {
            GLog->Logf(NAME_Log, L"WebServer: Invalid Filename: %s", *Filename);
            return false;
        }
    }
    FS3 CurDir = ((FFileManager3*)GFileManager)->GetDefaultDirectory();
    GFileManager->SetDefaultDirectory(*OrigDir);
    int cl = CurDir.Len();
    if (cl < (WebRoot_ArrayNum ? WebRoot_ArrayNum - 1 : 0) || ((FS1&)CurDir).Left(WebRoot_ArrayNum ? WebRoot_ArrayNum - 1 : 0) != WebRoot) {
        GLog->Logf(NAME_Log, L"WebServer: Filename not under web root: %s <-> %s", *CurDir, *WebRoot);
        return false;
    }
    return true;
}
