static inline int iabs(int x) { return x < 0 ? -x : x; }
struct ADrop {
    unsigned char p0, p1;
    unsigned char X, Y;
    int p4;
};
struct UWaterTexture {
    char pad[0xe8];
    int NumDrops;
    ADrop Drops[256];
    void DeleteDrops(int X, int Y, int Radius);
};
void UWaterTexture::DeleteDrops(int X, int Y, int Radius) {
    for (int i = 0; i < NumDrops; i++) {
        if (Radius >= iabs(X - Drops[i].X * 2) + iabs(Y - Drops[i].Y * 2)) {
            Drops[i] = Drops[--NumDrops];
        }
    }
}
