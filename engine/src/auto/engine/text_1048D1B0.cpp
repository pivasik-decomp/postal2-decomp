class UPackageMap {
public:
    char pad[0x70];
    __declspec(dllimport) UPackageMap& operator=(const UPackageMap&);
};
struct Sub : public UPackageMap {
    int extra;
};
extern "C" Sub* __fastcall func_1048D1B0(Sub* self, int edx, const Sub* other) {
    self->UPackageMap::operator=(*other);
    self->extra = other->extra;
    return self;
}
