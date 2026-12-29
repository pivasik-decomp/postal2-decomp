
#pragma pack(push, 4)
struct P { float a, b, c; };
class FEditorConstraints {
public:
    void* vptr;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    int f08;
    P f0c;
    int f18;
    P f1c;
    
    FEditorConstraints& operator=(const FEditorConstraints& o);
};
#pragma pack(pop)
FEditorConstraints& FEditorConstraints::operator=(const FEditorConstraints& o) {
    b0 = o.b0;
    b1 = o.b1;
    f08 = o.f08;
    f0c = o.f0c;
    f18 = o.f18;
    f1c = o.f1c;
    
    return *this;
}
