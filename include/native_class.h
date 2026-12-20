#ifndef POSTAL_NATIVE_CLASS_H
#define POSTAL_NATIVE_CLASS_H
enum ENativeConstructor { NativeConstructor = 0 };
class UClass;
class UObject {
public:
    __declspec(dllimport) void StaticConstructor();
    __declspec(dllimport) static const wchar_t *StaticConfigName();
    __declspec(dllimport) static UClass *StaticClass();
};
class FGuid {
    unsigned long A, B, C, D;
public:
    __declspec(dllimport) FGuid(unsigned long, unsigned long, unsigned long, unsigned long);
};
typedef void (UObject::*NativeInit)();
class UClass {
public:
    static void *operator new(unsigned int, void *storage) { return storage; }
    __declspec(dllimport) UClass(ENativeConstructor, unsigned long, unsigned long,
        UClass *, UClass *, FGuid, const wchar_t *, const wchar_t *, const wchar_t *,
        unsigned long, void (*)(void *), NativeInit);
};
class UClient : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class UCommandlet : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class UEngine : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class UExporter : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class UFactory : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class URenderDevice : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
class UViewport : public UObject {
public:
    __declspec(dllimport) static UClass *StaticClass();
};
#endif
