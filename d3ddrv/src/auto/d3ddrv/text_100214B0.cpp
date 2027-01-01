// --- repacked from src/auto/d3ddrv/w1_100218D0.cpp (0x100218D0) ---
struct FStreamElem {
    int a;
    int b;
    FStreamElem();
};
struct FStreamDecl {
    FStreamElem Elems[8];
    int Count;
    FStreamDecl() : Count(0) {}
};
struct FShaderDecls {
    FStreamDecl Decls[16];
    int Count;
    FShaderDecls();
};
FShaderDecls::FShaderDecls() {
    Count = 0;
}
