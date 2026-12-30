class FObj105B31B0 {
public:
    char pad0[0x60];
    int Ptr;
    bool __thiscall HasPtr() const;
};
bool __thiscall FObj105B31B0::HasPtr() const {
    return Ptr != 0;
}
