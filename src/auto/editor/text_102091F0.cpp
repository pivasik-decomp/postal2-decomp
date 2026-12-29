
struct FVector { float x, y, z; };
struct FRotator { int pitch, yaw, roll; };
extern "C" int D_102B9B48;
struct Base {
    int vt;
    Base() : vt((int)&D_102B9B48) {}
};
struct Copy : Base {
    unsigned f0 : 1, f1 : 1;
    int value;
    FVector vec;
    int pad18;
    FRotator rot;
    Copy* func_102091F0(const Copy& other);
};
Copy* Copy::func_102091F0(const Copy& other) {
    vt = (int)&D_102B9B48;
    f0 = other.f0;
    f1 = other.f1;
    value = other.value;
    vec = other.vec;
    pad18 = other.pad18;
    rot = other.rot;
    return this;
}
