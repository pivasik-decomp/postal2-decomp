struct S { void Init(int Flags); };
extern S GObj;
void __cdecl CallInit() { GObj.Init(0); }
