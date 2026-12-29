static inline int iabs(int x) { return x < 0 ? -x : x; }
struct FSpark {
    unsigned char p0, p1;
    unsigned char X, Y;
    int p4;
};
struct UFireTexture {
    char pad[0xf4];
    int NumSparks;
    FSpark* Sparks;
    void DeleteSparks(int X, int Y, int Radius);
};
void UFireTexture::DeleteSparks(int X, int Y, int Radius) {
    if (NumSparks <= 0) return;
    for (int i = 0; i < NumSparks; i++) {
        if (Radius >= iabs(X - Sparks[i].X) + iabs(Y - Sparks[i].Y)) {
            Sparks[i] = Sparks[--NumSparks];
        }
    }
}
