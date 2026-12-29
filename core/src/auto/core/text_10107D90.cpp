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
extern char D_10103BF2;
extern char D_101A01E8;
extern char D_101A3F96;
extern char D_101F1AC0;
extern char D_102370D0;
extern char D_102375D8;
extern char D_102E6D60;
}
static UClass GPrivateStaticClass(
    0x0,
    0x488,
    0x0,
    (UClass*)&D_102370D0,
    (UClass*)&D_102E6D60,
    FGuid(),
    &D_101A3F96,
    &D_101F1AC0,
    &D_101A01E8,
    0x4084004,
    &D_10103BF2,
    &D_1010336E
);
