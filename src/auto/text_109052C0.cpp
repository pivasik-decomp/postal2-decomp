
struct In52C0 { void Go(); };
struct S52C0 { In52C0* P; int A; int B; int Flag; void Run(); };
void S52C0::Run() { if (Flag) P->Go(); }
