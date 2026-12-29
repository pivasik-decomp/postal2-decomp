struct FGuid {
    unsigned int A, B, C, D;
    FGuid() : A(0), B(0), C(0), D(0) {}
};
struct UClass {
    UClass(
        unsigned int InArg0,
        unsigned int InSize,
        unsigned int InClassFlags,
        UClass* InSuperClass,
        UClass* InWithinClass,
        FGuid InGuid,
        const void* InName,
        const void* InPkg,
        const void* InCfg,
        unsigned int InFlags,
        const void* InFn1,
        const void* InFn2
    );
    ~UClass();
};
extern "C" {
extern char D_1010336E;
extern char D_10104151;
extern char D_101A01E8;
extern char D_101AD8DA;
extern char D_101F1AC0;
extern char D_102E6850;
extern char D_102E6D60;
extern char D_102E81B0;
}
static UClass GPrivateStaticClass(
    0x0,
    0x4f8,
    0x8,
    (UClass*)&D_102E81B0,
    (UClass*)&D_102E6D60,
    FGuid(),
    &D_101AD8DA,
    &D_101F1AC0,
    &D_101A01E8,
    0x4084004,
    &D_10104151,
    &D_1010336E
);
