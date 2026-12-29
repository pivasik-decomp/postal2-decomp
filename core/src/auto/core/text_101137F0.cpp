struct FGuid { unsigned int A, B, C, D; FGuid(unsigned int InA, unsigned int InB, unsigned int InC, unsigned int InD); };
FGuid::FGuid(unsigned int InA, unsigned int InB, unsigned int InC, unsigned int InD) : A(InA), B(InB), C(InC), D(InD) {}
