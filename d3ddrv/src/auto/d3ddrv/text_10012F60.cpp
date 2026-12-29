class FRenderInterface {
public:
    unsigned char BasePad[4];
    __declspec(dllimport) FRenderInterface& operator=(const FRenderInterface& Other);
};

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};

template<class T> class TArray {
public:
    unsigned int d[3];
    __declspec(dllimport) TArray<T>& operator=(const TArray<T>& o);
};

struct S554 { unsigned int d[0x155]; };
struct S45C { unsigned int d[0x117]; };

class TArrayInt : public FArray {
public:
    TArrayInt& operator=(const TArrayInt& Other) {
        if (this != &Other) {
            Empty(4, Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int* Dest = (int*)Data + Add(1, 4);
                if (Dest) *Dest = ((int*)Other.Data)[i];
            }
        }
        return *this;
    }
};

class FD3DRI : public FRenderInterface {
public:
    int f04;
    int f08;
    S554 f0c[0x80];
    int f2aa0c;
    S45C f2aa10;
    int f2ae6c;
    TArrayInt f2ae70;
    int f2ae7c;
    TArray<unsigned char> f2ae80;
    int f2ae8c;
    int f2ae90;
    int f2ae94;
    int f2ae98[0x40];
};
FD3DRI& (FD3DRI::*force_10012F60)(const FD3DRI&) = &FD3DRI::operator=;
