struct StaticObj {
    void Destroy();
};
extern "C" StaticObj D_107726A0;
extern "C" void __cdecl dtor_1063CD90() {
    D_107726A0.Destroy();
}
