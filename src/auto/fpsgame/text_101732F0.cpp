
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class AAIController : public UObject {
public:
    __declspec(dllimport) virtual ~AAIController();
};
class Derived : public AAIController {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
