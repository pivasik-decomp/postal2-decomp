
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class AInternetInfo : public UObject {
public:
    __declspec(dllimport) virtual ~AInternetInfo();
};
class Derived : public AInternetInfo {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
