struct UObject { char pad0[0x24]; void* Class; };
struct FFrame {
    void* Node;
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    virtual void Serialize();
    FFrame(UObject* InObject) : Node(InObject ? InObject->Class : 0), Object(InObject), Code(0), Locals(0) {}
};
struct FStateFrame : public FFrame {
    int pad0;
    int LatentAction;
    void* StateNode;
    unsigned long long ProbeMask;
    FStateFrame(UObject* InObject);
};
FStateFrame::FStateFrame(UObject* InObject) : FFrame(InObject), LatentAction(0), StateNode(InObject->Class), ProbeMask(~0ULL) {}
