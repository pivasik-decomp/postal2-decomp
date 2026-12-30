struct Entry { int a, b, c, d, e; };
struct Container {
    char pad[0x28];
    Entry* Data;
    int Num;
    unsigned short __thiscall Find(int key);
};
extern "C" void func_104A93B0(Container* Self, int Key, int* OutC, int* OutD) {
    *OutC = 0;
    *OutD = 0;
    int idx = Self->Find(Key);
    if (idx < Self->Num) {
        Entry& e = Self->Data[idx];
        *OutC = e.c;
        *OutD = e.d;
    }
}
