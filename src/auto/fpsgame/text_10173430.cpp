
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class AInfo : public UObject {
public:
    __declspec(dllimport) virtual ~AInfo();
};
class Mem {
public:
    int x;
    ~Mem();
};
class Derived : public AInfo {
public:
    char pad[0x264];
    Mem m;
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
