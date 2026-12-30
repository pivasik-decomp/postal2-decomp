struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_107625B8;
extern "C" void __cdecl dtor_1063CDB0() {
    D_107625B8.Destroy();
}
