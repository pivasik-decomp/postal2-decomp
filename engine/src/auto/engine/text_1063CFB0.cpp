class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C4500;
extern "C" void __cdecl dtor_1063CFB0() {
    D_107C4500.UClass::~UClass();
}
