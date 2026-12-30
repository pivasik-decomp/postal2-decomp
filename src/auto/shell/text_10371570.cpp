
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class UMatSubAction : public UObject {
public:
    __declspec(dllimport) virtual ~UMatSubAction();
};
class Derived : public UMatSubAction {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
