struct FGuid { unsigned int A, B, C, D; };
extern "C" int __cdecl func_1016D310(const FGuid* X, const FGuid* Y) {
    return (X->A != Y->A || X->B != Y->B || X->C != Y->C || X->D != Y->D) ? 1 : 0;
}
