/* 10554B20 */
// --- repacked from text_10554A70.obj (0x10554B20) ---
struct FBase10554B20 {
    FBase10554B20() {}
    virtual ~FBase10554B20() {}
};

struct FChild10554B20 : public FBase10554B20 {
    int Field4;
    int Field8;
    FChild10554B20();
    virtual ~FChild10554B20() {}
};

FChild10554B20::FChild10554B20() {
    Field8 = 0;
    Field4 = 0;
}
