typedef unsigned char BYTE;
struct FName { int Index; };
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
};
struct UFunction;
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void CallFunction(FFrame& Stack, void* const Result, UFunction* Function);
    UFunction* FindFunctionChecked(FName InName, int Global);
    void execVirtualFunction(FFrame& Stack, void* const Result);
};
void UObject::execVirtualFunction(FFrame& Stack, void* const Result) {
    FName Name = *(FName*)Stack.Code;
    Stack.Code += sizeof(FName);
    CallFunction(Stack, Result, FindFunctionChecked(Name, 0));
}
