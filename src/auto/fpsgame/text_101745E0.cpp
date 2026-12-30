
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& Other);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[0x0c];
    FStringNoInit& operator=(const FStringNoInit& Other);
};
struct Sub : public UObject {
    FStringNoInit Name;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
};
Sub& __cdecl CopySub(Sub& a, const Sub& b) { return a = b; }
