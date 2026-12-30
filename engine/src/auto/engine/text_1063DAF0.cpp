struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_1093A4E8;
extern "C" void __cdecl dtor_1063DAF0() {
    D_1093A4E8.Destroy();
}
