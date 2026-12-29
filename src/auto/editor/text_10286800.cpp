
class __declspec(dllimport) UStruct {
public:
    int IsChildOf(const UStruct* SomeBase) const;
};
struct FToken {
    int Type;        // 0x00
    int pad04[2];    // 0x04..0x0b
    UStruct* Class;  // 0x0c
    int pad10;       // 0x10
    int TokenType;   // 0x14
    int pad18[0x23]; // 0x18..0xa3
    void* Obj;       // 0xa4
    int GetConstantObject(const UStruct* Base, void*& Result);
};
int FToken::GetConstantObject(const UStruct* Base, void*& Result) {
    if (TokenType == 3 && Type == 5 && (!Base || Class->IsChildOf(Base))) {
        Result = Obj;
        return 1;
    }
    return 0;
}
