class UClass;
class UObject {
public:
    char Pad[0x24];
    UClass* Class;
};
class UStruct : public UObject {
public:
    UClass* SuperField;
};
class UClass : public UStruct {};
class APlayerController : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend APlayerController* CastAPlayerController(UObject* Src);
};
APlayerController* CastAPlayerController(UObject* Src) {
    if (Src) {
        UClass* SomeBase = &APlayerController::PrivateStaticClass;
        int isA;
        for (UClass* Temp = Src->Class; Temp; Temp = Temp->SuperField) {
            if (Temp == SomeBase) {
                isA = 1;
                goto done;
            }
        }
        isA = (SomeBase == 0);
    done:
        if (isA)
            return (APlayerController*)Src;
    }
    return 0;
}
