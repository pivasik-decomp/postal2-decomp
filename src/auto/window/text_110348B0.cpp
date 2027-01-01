// --- repacked from src/auto/window/w80_110348B0.cpp (0x110348B0) ---
enum EName { NAME_None = 0 };
struct __declspec(dllimport) FName { int Index; FName(EName); };
class UClass {};
class UPackage;
class FOutputDevice;
class __declspec(dllimport) FOutputDeviceError;
class __declspec(dllimport) UObject {
public:
    void AddToRoot();
    static UPackage* GetTransientPackage();
    static UObject* StaticAllocateObject(UClass* Class, UObject* InOuter, FName Name, unsigned long SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, int a8);
};
class __declspec(dllimport) USubsystem : public UObject {};
extern "C" __declspec(dllimport) FOutputDeviceError* GError;
extern "C" __declspec(dllimport) USubsystem* GWindowManager;
extern UClass PrivateStaticClass;
class UWindowsWindowManager : public USubsystem {
public:
    UWindowsWindowManager();
    static void* operator new(unsigned int, UObject* InOuter=(UObject*)UObject::GetTransientPackage(), FName Name=NAME_None, unsigned long SetFlags=0) {
        return UObject::StaticAllocateObject(&PrivateStaticClass, InOuter, Name, SetFlags, 0, (FOutputDevice*)GError, 0, 0);
    }
};
void func_110348B0() {
    try {
        GWindowManager = new UWindowsWindowManager;
        GWindowManager->AddToRoot();
    } catch (wchar_t* Error) {
        throw Error;
    }
}
