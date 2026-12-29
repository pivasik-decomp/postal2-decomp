struct FNameEntry { int Index; unsigned int Flags; };
extern int GNameInitialized;
extern FNameEntry** GNamesData;
extern int GNamesNum;
enum EName {};
struct FName { static int SafeSuppressed(EName N); };
int FName::SafeSuppressed(EName N) {
    return GNameInitialized && N < GNamesNum && (GNamesData[N]->Flags & 0x1000);
}
