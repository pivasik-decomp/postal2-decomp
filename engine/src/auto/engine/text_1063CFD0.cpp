class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C0398;
extern "C" void __cdecl dtor_1063CFD0() {
    D_107C0398.UClass::~UClass();
}
