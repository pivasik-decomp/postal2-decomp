
struct UClass_10002BD0 {
    char pad[0x28];
    UClass_10002BD0* SuperClass;
};
struct UObj_10002BD0 {
    char pad[0x24];
    UClass_10002BD0* Class;
    int IsA(UClass_10002BD0* SomeBase) const {
        for (UClass_10002BD0* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return 1;
        }
        return SomeBase == 0;
    }
};
template<class T> class TArray {
public:
    T* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FObjIter_10002BD0;
class __declspec(dllimport) UObject {
    static TArray<UObject*> GObjObjects;
    friend struct FObjIter_10002BD0;
};
struct FObjIter_10002BD0 {
    UClass_10002BD0* Class;
    int Index;
    void func_10002BD0();
};
void FObjIter_10002BD0::func_10002BD0() {
    while (++Index < UObject::GObjObjects.ArrayNum && (!UObject::GObjObjects.Data[Index] || !((UObj_10002BD0*)UObject::GObjObjects.Data[Index])->IsA(Class)))
        ;
}
