/* 7 functions from 0x105A4600 to 0x105A5560, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 50 (0x105A5130) ---
namespace w50_105A5130 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[8];
    int n;
    __declspec(noinline) void inner(int a, int b, int c, int d, const wchar_t* s);
    int f(int a, int b);
};
void S::inner(int a, int b, int c, int d, const wchar_t* s) { static volatile int v; v = a+b+c+d; }
int S::f(int a, int b) {
    try {
        int t = n;
        inner(a, b, -1, t - 1, L"s");
        return 1;
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 90 (0x105A51F0) ---
namespace w90_105A51F0 {
typedef wchar_t TCHAR;
typedef unsigned char BYTE;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

struct FArchive {
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int Tell();
    virtual int TotalSize();
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FBitReader : public FArchive {
    int p0,p1,p2,p3,p4,p5,p6,p7,p8,p9,p10,p11,p12,p13,p14,p15,p16,p17,p18;
    __declspec(dllimport) FBitReader(BYTE* Src = 0, int CountBits = 0);
    __declspec(dllimport) virtual ~FBitReader();
    __declspec(dllimport) int AtEnd();
    __declspec(dllimport) BYTE ReadBit();
};
struct FArrayByte {
    BYTE* Data;
    int ArrayNum;
    int ArrayMax;
    FArrayByte(int Num);
    ~FArrayByte();
};
struct FHuffman {
    int Value;
    int f4;
    FHuffman** Child;
    int ArrayNum;
    int ArrayMax;
    int x0, x1, x2;
    FHuffman(int InValue);
    ~FHuffman();
    void ReadTable(FBitReader& Reader);
};
int __stdcall Decompress(FArchive& Ar, FArchive& OutAr) {
    try {
        int UncompressedSize;
        Ar.ByteOrderSerialize(&UncompressedSize, 4);
        FArrayByte Data(Ar.TotalSize() - Ar.Tell());
        Ar.Serialize(Data.Data, Data.ArrayNum);
        FBitReader Reader(Data.Data, Data.ArrayNum * 8);
        FHuffman Node(-1);
        Node.ReadTable(Reader);
        while (UncompressedSize-- > 0) {
            if (Reader.AtEnd()) {
                appFailAssert("expr", "file", 0x15b);
            }
            FHuffman* P = &Node;
            while (P->Value == -1) {
                BYTE Bit = Reader.ReadBit();
                P = P->Child[Bit];
            }
            BYTE B = (BYTE)P->Value;
            OutAr.Serialize(&B, 1);
        }
        return 1;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"s02");
        throw;
    }
}
}
