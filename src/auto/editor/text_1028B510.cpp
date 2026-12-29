extern "C" {
    extern const char D_102D202C[];
    extern const char D_102D3A04[];
    extern const char D_102D3A34[];
}
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct TByteArr {
    unsigned char* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count);
};
struct Node {
    char Pad[72];
    TByteArr Script;
};
struct Retry {
    int A, B, C, CodeTop;
};
struct Comp {
    char Pad[96];
    int A;
    int Pad2;
    int B;
    int C;
    char Pad3[40];
    Node* TopNode;
    void Restore(Retry& R, int bCode, int bPos);
};
void Comp::Restore(Retry& R, int bCode, int bPos) {
    if (bPos) {
        A = R.A;
        B = R.B;
        C = R.C;
    }
    if (bCode) {
        if (R.CodeTop > TopNode->Script.ArrayNum)
            appFailAssert(D_102D3A04, D_102D202C, 1579);
        TopNode->Script.Remove(R.CodeTop, TopNode->Script.ArrayNum - R.CodeTop);
        if (TopNode->Script.ArrayNum != R.CodeTop)
            appFailAssert(D_102D3A34, D_102D202C, 1581);
    }
}
