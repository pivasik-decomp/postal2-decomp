struct FVector { float X, Y, Z; };
struct S10457C00 {
    char pad[0x1bc]; float f1bc; float f1c0;
    FVector func_10457C00();
};
FVector S10457C00::func_10457C00() {
    FVector out;
    out.X = f1bc; out.Y = f1bc; out.Z = f1c0;
    return out;
}
