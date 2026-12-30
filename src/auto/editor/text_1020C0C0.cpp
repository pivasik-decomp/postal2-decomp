
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) virtual ~UObject();
};
class FStringNoInit {
public:
    void* Data; int Num; int Max;
    __declspec(dllimport) ~FStringNoInit();
};
class Derived : public UObject {
public:
    char pad[0x24];
    FStringNoInit s;
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
