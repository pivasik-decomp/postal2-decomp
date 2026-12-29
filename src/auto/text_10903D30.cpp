
class FExec {
public:
    __declspec(dllimport) FExec();
    virtual void v0();
};
class FNotifyHook {
public:
    __declspec(dllimport) FNotifyHook();
    virtual void v1();
};
class MyExecHook3D30 : public FExec, public FNotifyHook {
public:
    int A;
    MyExecHook3D30();
};
MyExecHook3D30::MyExecHook3D30() : A(0) {}
