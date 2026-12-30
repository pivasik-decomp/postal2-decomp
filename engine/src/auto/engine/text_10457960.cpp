class __declspec(dllimport) UObject {
public:
    unsigned long GetIndex() const;
};
struct S10457960 {
    char pad[0x50];
    UObject* obj;
    unsigned long func_10457960();
};
unsigned long S10457960::func_10457960() {
    return obj->GetIndex();
}
