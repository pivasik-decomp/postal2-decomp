#pragma pack(push, 4)
struct FObj_10433440 {
    int d[8];
    FObj_10433440& operator=(const FObj_10433440& O);
};
#pragma pack(pop)
FObj_10433440& FObj_10433440::operator=(const FObj_10433440& O) {
    for (int i = 0; i < 8; i++)
        d[i] = O.d[i];
    return *this;
}
