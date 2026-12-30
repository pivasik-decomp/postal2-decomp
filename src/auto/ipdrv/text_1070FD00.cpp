struct FArchive {
    virtual void Dummy0() = 0;
    virtual void Serialize(void* V, int Len) = 0;
};
void __stdcall WriteRun(FArchive* Ar, unsigned char Val, unsigned char Count) {
    int a = Count;
    int b = 5;
    int n = (a <= b) ? a : b;
    if (n > 0) {
        do {
            Ar->Serialize(&Val, 1);
            n--;
        } while (n > 0);
    }
    if (Count >= 5) {
        Ar->Serialize(&Count, 1);
    }
}
