struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_1093C66C;
extern "C" void __cdecl dtor_1063DC70() {
    D_1093C66C.Destroy();
}
