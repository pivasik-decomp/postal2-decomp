class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C0DA8;
extern "C" void __cdecl dtor_1063CEE0() {
    D_107C0DA8.UClass::~UClass();
}
