struct __declspec(dllimport) FString {
    void* data;
    int num;
    int max;
    FString(const wchar_t* s);
    ~FString();
};

extern const wchar_t s0[];
extern const wchar_t s1[];
extern const wchar_t s2[];
extern const wchar_t s3[];
extern const wchar_t s4[];
extern const wchar_t s5[];
extern const wchar_t s6[];
extern const wchar_t s7[];
extern const wchar_t s8[];
extern const wchar_t s9[];
extern const wchar_t s10[];
extern const wchar_t s11[];

struct Obj {
    unsigned char pad[0x38];
    unsigned char type;
    FString GetTypeName();
};

FString Obj::GetTypeName() {
    switch (type) {
        case 0: return FString(s0);
        case 1: return FString(s1);
        case 2: return FString(s2);
        case 3: return FString(s3);
        case 4: return FString(s4);
        case 5: return FString(s5);
        case 7: return FString(s7);
        case 8: return FString(s8);
        case 10: return FString(s10);
        case 11: return FString(s11);
        case 9: return FString(s9);
        default: return FString(s6);
    }
}
