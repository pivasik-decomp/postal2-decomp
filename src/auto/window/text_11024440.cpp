struct S { char pad[8]; int f; void Inc(); };
void S::Inc() { ++f; }
