struct S { char pad[4]; int f; void Inc(); };
void S::Inc() { ++f; }
