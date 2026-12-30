class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DFA00;
extern "C" void __cdecl dtor_1063D5B0() {
    D_107DFA00.UClass::~UClass();
}
