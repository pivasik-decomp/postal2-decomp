/* Batch 218 - 100.0% zero-alias match */
struct S { char b[20]; };
extern "C" void __cdecl func_105B4280(S* A, S* B) {
    S tmp = *A;
    *A = *B;
    *B = tmp;
}
