class UObject {
public:
    __declspec(dllimport) static void __cdecl operator delete(void* Object, unsigned int Size);
};
class UStruct : public UObject {
public:
    __declspec(dllimport) virtual ~UStruct();
    void* __thiscall func_104D6BE0(unsigned int Flags);
};
void* UStruct::func_104D6BE0(unsigned int Flags) {
    this->UStruct::~UStruct();
    if (Flags & 1)
        UObject::operator delete(this, 0x70);
    return this;
}
