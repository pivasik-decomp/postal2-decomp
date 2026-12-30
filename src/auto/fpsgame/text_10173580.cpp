
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class UCommandlet : public UObject {
public:
    __declspec(dllimport) virtual ~UCommandlet();
};
class Derived : public UCommandlet {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
