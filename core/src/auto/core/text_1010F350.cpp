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
extern char D_101037EC;
extern char D_101A01E8;
extern char D_101AD81A;
extern char D_101F1AC0;
extern char D_102E6D60;
extern char D_102E86B8;
}
static UClass GPrivateStaticClass(
    0x0,
    0x40,
    0x0,
    (UClass*)&D_102E6D60,
    (UClass*)&D_102E6D60,
    FGuid(),
    &D_101AD81A,
    &D_101F1AC0,
    &D_101A01E8,
    0x4084004,
    &D_101037EC,
    &D_1010336E
);
