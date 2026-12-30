struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_107DBE80;
extern "C" void __cdecl dtor_1063D540() {
    D_107DBE80.Destroy();
}
