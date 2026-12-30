class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C08A0;
extern "C" void __cdecl dtor_1063D300() {
    D_107C08A0.UClass::~UClass();
}
