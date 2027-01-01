// --- repacked from src/auto/ipdrv/w86_107070B0.cpp (0x107070B0) ---
class __declspec(dllimport) FString {
public:
    void* Data; int Num; int Max;
    FString();
    ~FString();
};
extern void InitSock(FString*);
class __declspec(dllimport) AInternetInfo {
protected:
    AInternetInfo();
public:
    virtual ~AInternetInfo();
};
struct WObj : public AInternetInfo {
    char pad[0x264];
    unsigned char b268;
    char pad2[3];
    int f26c;
    int f270;
    int f274;
    char pad3[4];
    int f27c;
    unsigned char b280;
    WObj();
};
WObj::WObj() {
    try {
        FString Err;
        InitSock(&Err);
        b268 = 0;
        b280 = 1;
        f27c = 0;
        f270 = 0;
        f26c = -1;
        f274 = -1;
    } catch (wchar_t* Err) { throw Err; }
}
