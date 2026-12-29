struct FNameEntry;
extern FNameEntry** GNamesData;
extern int GNamesNum;
struct FName { int Index; int IsValid(); };
int FName::IsValid() { return Index >= 0 && Index < GNamesNum && GNamesData[Index] != 0; }
