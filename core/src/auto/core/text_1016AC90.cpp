struct FPair {
    int A, B;
    FPair* __thiscall Set(int InA, int InB) {
        A = InA;
        B = InB;
        return this;
    }
};
FPair* (FPair::*p_1016AC90)(int, int) = &FPair::Set;
