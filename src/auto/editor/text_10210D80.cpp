class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int size);
    virtual void v0();
};
class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory();
};
class Derived : public UFactory {
public:
    char pad[0x74 - sizeof(UFactory)];
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
