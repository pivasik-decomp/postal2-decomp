class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C6838;
extern "C" void __cdecl dtor_1063CFA0() {
    D_107C6838.UClass::~UClass();
}
