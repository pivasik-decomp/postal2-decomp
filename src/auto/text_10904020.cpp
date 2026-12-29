
class FOutputDeviceError {
public:
    __declspec(dllimport) FOutputDeviceError();
    virtual void v0();
};
class MyOutErr4020 : public FOutputDeviceError {
public:
    int A; int B;
    MyOutErr4020();
};
MyOutErr4020::MyOutErr4020() : A(0), B(0) {}
