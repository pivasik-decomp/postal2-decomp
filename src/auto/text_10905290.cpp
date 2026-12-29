
struct In5290 { void Go(); };
struct S5290 { In5290* P; int A; int B; int Flag; void Run(); };
void S5290::Run() { if (Flag) P->Go(); }
