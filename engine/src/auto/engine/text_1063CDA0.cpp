struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_107625A4;
extern "C" void __cdecl dtor_1063CDA0() {
    D_107625A4.Destroy();
}
