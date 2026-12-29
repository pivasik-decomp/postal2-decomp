struct UObject { char pad0[0x24]; void* Class; };
struct FFrame {
    void* vftable;
    void* Node;
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    FFrame(UObject* InObject);
};
FFrame::FFrame(UObject* InObject) : vftable(0), Node(InObject ? InObject->Class : 0), Object(InObject), Code(0), Locals(0) {}
