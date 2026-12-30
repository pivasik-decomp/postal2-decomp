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
class UTexture : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend UTexture* CastUTexture(UObject* Src);
};
UTexture* CastUTexture(UObject* Src) {
    if (Src) {
        UClass* SomeBase = &UTexture::PrivateStaticClass;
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
            return (UTexture*)Src;
    }
    return 0;
}
