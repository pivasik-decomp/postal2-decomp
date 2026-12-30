struct FName {
    int Index;
    FName(int i) : Index(i) {}
};
struct UObject {
    virtual void Dummy0();
    virtual void Dummy1();
    virtual void Dummy2();
    virtual void Dummy3();
    virtual void ProcessEvent(void* Function, void* Parms, void* Result = 0);
    void* FindFunctionChecked(FName InName, int Global = 0);
    void eventEndState();
};
void UObject::eventEndState() {
    ProcessEvent(FindFunctionChecked(0x13d), 0);
}
