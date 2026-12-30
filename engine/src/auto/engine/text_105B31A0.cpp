class FObj105B31A0 {
public:
    char pad0[0x50];
    int Ptr;
    bool __thiscall HasPtr() const;
};
bool __thiscall FObj105B31A0::HasPtr() const {
    return Ptr != 0;
}
