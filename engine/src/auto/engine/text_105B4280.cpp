struct FItem105B4280 {
    int A, B, C, D, E;
};
void __cdecl func_105B4280(FItem105B4280* A, FItem105B4280* B) {
    FItem105B4280 Tmp = *A;
    *A = *B;
    *B = Tmp;
}
