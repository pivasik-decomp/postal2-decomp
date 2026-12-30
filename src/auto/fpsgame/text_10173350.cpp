
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class AAIScript : public UObject {
public:
    __declspec(dllimport) virtual ~AAIScript();
};
class Mem {
public:
    int x;
    ~Mem();
};
class Derived : public AAIScript {
public:
    char pad[0x270];
    Mem m;
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
