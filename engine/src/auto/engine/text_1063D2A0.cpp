class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C5E28;
extern "C" void __cdecl dtor_1063D2A0() {
    D_107C5E28.UClass::~UClass();
}
