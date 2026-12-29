extern "C" {
    extern const char D_1104B740[];
    extern const char D_1104BE04[];
    extern const char D_1104BE10[];
    extern const char D_1104BE24[];
}
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct __declspec(dllimport) FROI0E40 {
    char Pad[60];
    ~FROI0E40();
};
struct __declspec(dllimport) FArr0E40 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};
struct TArr0E40 : FArr0E40 {
    void Remove(int Index, int Count);
};
void TArr0E40::Remove(int Index, int Count) {
    if (Index < 0) appFailAssert(D_1104BE04, D_1104B740, 528);
    if (Index > ArrayNum) appFailAssert(D_1104BE10, D_1104B740, 529);
    if (Index + Count > ArrayNum) appFailAssert(D_1104BE24, D_1104B740, 530);
    for (int i = Index; i < Index + Count; ++i)
        ((FROI0E40*)Data)[i].~FROI0E40();
    FArr0E40::Remove(Index, Count, sizeof(FROI0E40));
}
