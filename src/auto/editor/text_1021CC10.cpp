class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int size);
    virtual void v0();
};
class UCommandlet : public UObject {
public:
    __declspec(dllimport) virtual ~UCommandlet();
};
class Derived : public UCommandlet {
public:
    char pad[0x1dc - sizeof(UCommandlet)];
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
