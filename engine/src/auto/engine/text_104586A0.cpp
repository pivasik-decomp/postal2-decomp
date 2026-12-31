enum EName { NAME_None = 0 };
class __declspec(dllimport) FName { public: FName(EName); int Index; };
class FOutputDevice;
class FOutputDeviceError;
class UClass;
class __declspec(dllimport) UObject {
public:
    static UObject* StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
};
extern __declspec(dllimport) FOutputDeviceError* GError;
extern "C" UClass D_1093B320;
class Target {
public:
    char pad_0[0x11a0];
    int Field11a0;
    char pad_11a4[0x20];
    UObject* Obj11c4;

    UObject* __thiscall Helper95A20();
    UObject* __thiscall Helper7C30(UObject*);
    UObject* __thiscall func_104586A0();
};
UObject* __thiscall Target::func_104586A0() {
    if (Field11a0) {
        UObject* o = Obj11c4;
        if (!o) {
            FName n((EName)(int)o);
            o = UObject::StaticAllocateObject(
                &D_1093B320,
                (UObject*)this,
                n,
                0, 0, (FOutputDevice*)GError, 0, 0);
            o = o ? ((Target*)o)->Helper7C30((UObject*)this) : 0;
            Obj11c4 = o;
        }
        return o;
    }
    return Helper95A20();
}
