class UObject {
public:
    __declspec(dllimport) static void __cdecl operator delete(void* Object, unsigned int Size);
};
class UStructProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UStructProperty();
    void* __thiscall func_104D6C10(unsigned int Flags);
};
void* UStructProperty::func_104D6C10(unsigned int Flags) {
    this->UStructProperty::~UStructProperty();
    if (Flags & 1)
        UObject::operator delete(this, 0x70);
    return this;
}
