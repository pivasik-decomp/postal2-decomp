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
extern char D_10102FD1;
extern char D_1010332D;
extern char D_101A01E8;
extern char D_101A281A;
extern char D_101F1AC0;
extern char D_102345A0;
extern char D_10234AA8;
extern char D_102E6D60;
}
static UClass GPrivateStaticClass(
    0x0,
    0x40,
    0x0,
    (UClass*)&D_10234AA8,
    (UClass*)&D_102E6D60,
    FGuid(),
    &D_101A281A,
    &D_101F1AC0,
    &D_101A01E8,
    0x4084004,
    &D_1010332D,
    &D_10102FD1
);
