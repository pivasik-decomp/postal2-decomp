struct UStruct { char pad0[0x28]; UStruct* SuperField; };
struct UClass { char pad0[0x24]; UClass* Class; int IsA(UClass* SomeBase) const; };
int UClass::IsA(UClass* SomeBase) const { for (UClass* TempClass = Class; TempClass; TempClass = (UClass*)((UStruct*)TempClass)->SuperField) if (TempClass == SomeBase) return 1; return SomeBase == 0; }
