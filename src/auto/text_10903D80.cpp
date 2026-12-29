
class FFeedbackContext {
public:
    __declspec(dllimport) FFeedbackContext();
    virtual void v0();
};
class MyFeed3D80 : public FFeedbackContext {
public:
    int A; int B; int C; int D; int E;
    MyFeed3D80();
};
MyFeed3D80::MyFeed3D80() : FFeedbackContext() {
    A = 0; B = 0; C = 0; D = 0; E = 0;
}
