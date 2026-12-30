
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class APathNode : public UObject {
public:
    __declspec(dllimport) virtual ~APathNode();
};
class Derived : public APathNode {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
