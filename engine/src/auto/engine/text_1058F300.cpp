class UObject {
public:
    __declspec(dllimport) static void __cdecl operator delete(void* Ptr, unsigned int Size);
};
class UObjectProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UObjectProperty();
};
class UClassProperty1058F300 : public UObjectProperty {
public:
    char pad[0x70 - sizeof(UObjectProperty)];
    void* __thiscall ScalarDeletingDtor(int Flags);
};
void* __thiscall UClassProperty1058F300::ScalarDeletingDtor(int Flags) {
    this->UObjectProperty::~UObjectProperty();
    if (Flags & 1) {
        UObject::operator delete(this, 0x70);
    }
    return this;
}
