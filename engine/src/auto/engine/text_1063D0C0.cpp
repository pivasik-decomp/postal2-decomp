class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BE568;
extern "C" void __cdecl dtor_1063D0C0() {
    D_107BE568.UClass::~UClass();
}
