
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory();
};
class Derived : public UFactory {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
