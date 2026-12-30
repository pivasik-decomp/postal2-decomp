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
class APathNode : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend APathNode* CastAPathNode(UObject* Src);
};
APathNode* CastAPathNode(UObject* Src) {
    if (Src) {
        UClass* SomeBase = &APathNode::PrivateStaticClass;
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
            return (APathNode*)Src;
    }
    return 0;
}
