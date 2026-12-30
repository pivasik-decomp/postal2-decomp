// Auto-matched zero-reloc helper (FArchive& operator<<(FArchive&, FColor&))
struct FAr_1043D830 {
    virtual ~FAr_1043D830();
    virtual void Serialize(void* V, int Length);
};
struct FColor_1043D830 {
    unsigned char B, G, R, A;
};
extern "C" FAr_1043D830& func_1043D830(FAr_1043D830& Ar, FColor_1043D830& C) {
    Ar.Serialize(&C.R, 1);
    Ar.Serialize(&C.G, 1);
    Ar.Serialize(&C.B, 1);
    Ar.Serialize(&C.A, 1);
    return Ar;
}
