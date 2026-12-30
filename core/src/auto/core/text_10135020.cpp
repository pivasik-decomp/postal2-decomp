struct S { char pad[0x40]; int Pos; int Tell() const; };
int S::Tell() const { return Pos; }
