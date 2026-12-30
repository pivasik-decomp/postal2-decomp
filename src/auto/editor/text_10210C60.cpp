class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int size);
    virtual void v0();
};
class UExporter : public UObject {
public:
    __declspec(dllimport) virtual ~UExporter();
};
class Derived : public UExporter {
public:
    char pad[0x48 - sizeof(UExporter)];
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
