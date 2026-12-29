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
extern char D_10101569;
extern char D_10102E78;
extern char D_101A01E8;
extern char D_101AFE86;
extern char D_101F1AC0;
extern char D_102E6D60;
extern char D_102E7268;
extern char D_102F0768;
}
static UClass GPrivateStaticClass(
    0x0,
    0x70,
    0x4,
    (UClass*)&D_102E7268,
    (UClass*)&D_102E6D60,
    FGuid(),
    &D_101AFE86,
    &D_101F1AC0,
    &D_101A01E8,
    0x4084004,
    &D_10102E78,
    &D_10101569
);
