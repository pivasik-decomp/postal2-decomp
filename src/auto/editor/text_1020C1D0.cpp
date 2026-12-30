
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    virtual void v0();
};
class UExporter : public UObject {
public:
    __declspec(dllimport) virtual ~UExporter();
};
class Derived : public UExporter {
public:
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
