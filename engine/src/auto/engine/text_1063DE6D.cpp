struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_1094942C;
extern "C" void __cdecl dtor_1063DE6D() {
    D_1094942C.Destroy();
}
