
void appFailAssert(const char* Expr, const char* File, int Line);
struct AActor;
struct UClass {
    int pad[310];
    AActor* DefaultsData; // +0x4D8 (310*4)
    int DefaultsNum;      // +0x4DC (311*4)
    AActor* GetDefaultActor();
};
AActor* UClass::GetDefaultActor() {
    if (!DefaultsNum)
        appFailAssert("Defaults.Num()", "f:\\postal 2 & paradise lost_ue2\\core\\inc\\UnClass.h", 504);
    return DefaultsData;
}
