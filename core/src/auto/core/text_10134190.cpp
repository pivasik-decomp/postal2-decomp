struct FNameEntry { int Index; unsigned int Flags; int HashNext; wchar_t Name[1]; };
extern int GNameInitialized;
extern FNameEntry** GNamesData;
extern int GNamesNum;
enum EName {};
struct FName { static const wchar_t* SafeString(EName N); };
const wchar_t* FName::SafeString(EName N) {
    return (GNameInitialized && N < GNamesNum) ? GNamesData[N]->Name : L"None";
}
