
void* operator new(unsigned int, void* p) { return p; }

class __declspec(dllimport) UEngine {
public:
    char pad[0x110];
    UEngine& operator=(const UEngine&);
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
    int Add(int Count, int ElementSize);
};

template<class T>
class TArray : public FArray {
public:
    __forceinline TArray& operator=(const TArray& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};

struct __declspec(dllimport) FStringNoInit {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FStringNoInit& operator=(const FStringNoInit&);
};

struct FArr2 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArr2& operator=(const FArr2&);
};

struct FVector { float x, y, z; };
struct FPlane { float x, y, z, w; };
struct FRotator { int p, y, r; };

class FEditorConstraints {
public:
    void* vptr;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    int f08;
    FVector f0c;
    int f18;
    FRotator f1c;
    FEditorConstraints& operator=(const FEditorConstraints& o) {
        b0 = o.b0;
        b1 = o.b1;
        f08 = o.f08;
        f0c = o.f0c;
        f18 = o.f18;
        f1c = o.f1c;
        return *this;
    }
};

class UEditorEngine : public UEngine {
public:
    int f110, f114, f118, f11c, f120, f124, f128, f12c;
    int f130, f134, f138, f13c, f140, f144, f148, f14c;
    int f150, f154, f158, f15c, f160, f164, f168, f16c;
    unsigned int bf170_0 : 1;
    unsigned int bf170_1 : 1;
    int f174, f178, f17c, f180, f184, f188, f18c;
    FVector f190;
    FPlane f19c;
    TArray<int> f1ac;
    int f1b8;
    FEditorConstraints f1bc;
    unsigned int bf1e4_0 : 1;
    unsigned int bf1e4_1 : 1;
    int f1e8;
    unsigned int bf1ec_0 : 1;
    unsigned int bf1ec_1 : 1;
    unsigned char f1f0;
    FStringNoInit f1f4;
    FArr2 f200;
    unsigned int bf20c_0 : 1;
    unsigned int bf20c_1 : 1;
    unsigned int bf20c_2 : 1;
    unsigned int bf20c_3 : 1;
    unsigned int bf20c_4 : 1;
    UEditorEngine& operator=(const UEditorEngine& o);
};

UEditorEngine& UEditorEngine::operator=(const UEditorEngine& o) {
    UEngine::operator=(o);
    f110 = o.f110; f114 = o.f114; f118 = o.f118; f11c = o.f11c;
    f120 = o.f120; f124 = o.f124; f128 = o.f128; f12c = o.f12c;
    f130 = o.f130; f134 = o.f134; f138 = o.f138; f13c = o.f13c;
    f140 = o.f140; f144 = o.f144; f148 = o.f148; f14c = o.f14c;
    f150 = o.f150; f154 = o.f154; f158 = o.f158; f15c = o.f15c;
    f160 = o.f160; f164 = o.f164; f168 = o.f168; f16c = o.f16c;
    bf170_0 = o.bf170_0; bf170_1 = o.bf170_1;
    f174 = o.f174; f178 = o.f178; f17c = o.f17c; f180 = o.f180;
    f184 = o.f184; f188 = o.f188; f18c = o.f18c;
    f190 = o.f190;
    f19c = o.f19c;
    f1ac = o.f1ac;
    f1b8 = o.f1b8;
    f1bc = o.f1bc;
    bf1e4_0 = o.bf1e4_0; bf1e4_1 = o.bf1e4_1;
    f1e8 = o.f1e8;
    bf1ec_0 = o.bf1ec_0; bf1ec_1 = o.bf1ec_1;
    f1f0 = o.f1f0;
    f1f4 = o.f1f4;
    f200 = o.f200;
    bf20c_0 = o.bf20c_0;
    bf20c_1 = o.bf20c_1;
    bf20c_2 = o.bf20c_2;
    bf20c_3 = o.bf20c_3;
    bf20c_4 = o.bf20c_4;
    return *this;
}
