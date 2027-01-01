// --- repacked from src/auto/windrv/w81_111126F0.cpp (0x111126F0) ---
struct FName { int Index; };
class UClass;
class FOutputDevice;
class __declspec(dllimport) FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int a8);
};
extern "C" __declspec(dllimport) FOutputDeviceError* GError;
extern UClass PrivateStaticClass;
class MyObj : public UObject {
public:
    MyObj();
    static void* operator new(unsigned int, UObject* InOuter, FName Name) {
        return UObject::StaticAllocateObject(&PrivateStaticClass, InOuter, Name, 0, 0, (FOutputDevice*)GError, 0, 0);
    }
};
struct Factory : public UObject {
    UObject* Create(FName Name) {
        try {
            return new(this, Name) MyObj();
        } catch (wchar_t* Error) {
            throw Error;
        }
    }
};
void force_emit(Factory* f, FName n) { f->Create(n); }
