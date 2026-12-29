typedef unsigned int size_t;
typedef unsigned long DWORD;
struct UObject;
struct UClass;
struct FOutputDevice;
struct FName { int Index; };
extern FOutputDevice* GWarn;
extern "C" UObject* StaticConstructObject(UClass* Class, UObject* InOuter, FName Name, DWORD SetFlags, UObject* Template, FOutputDevice* Error, UObject* SubobjectRoot, UObject* InRoot);

struct UFixedArrayProperty {
    static UClass PrivateStaticClass;
    static void* operator new(const size_t Size, UObject* Outer, FName Name, DWORD SetFlags);
};
void* UFixedArrayProperty::operator new(const size_t Size, UObject* Outer, FName Name, DWORD SetFlags) {
    return StaticConstructObject(&PrivateStaticClass, Outer, Name, SetFlags, 0, GWarn, 0, 0);
}
