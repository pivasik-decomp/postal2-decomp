struct UObject;
struct UStruct { char pad[0x48]; unsigned char* Script; };
struct FFrame {
    void* Node;
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    virtual void Serialize();
    FFrame(UObject* InObject, UStruct* InNode, int CodeOffset, void* InLocals);
};
FFrame::FFrame(UObject* InObject, UStruct* InNode, int CodeOffset, void* InLocals)
: Node(InNode), Object(InObject), Code(&InNode->Script[CodeOffset]), Locals((unsigned char*)InLocals) {}
