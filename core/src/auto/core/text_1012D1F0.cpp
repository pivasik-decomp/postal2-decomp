struct FNameArray { int ArrayNum; };
extern FNameArray GNames;
struct FName {
    static int GetMaxNames();
};
int FName::GetMaxNames() { return GNames.ArrayNum; }
