struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_1093C658;
extern "C" void __cdecl dtor_1063DC80() {
    D_1093C658.Destroy();
}
