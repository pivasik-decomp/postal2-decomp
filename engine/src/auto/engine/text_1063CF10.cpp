class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C8160;
extern "C" void __cdecl dtor_1063CF10() {
    D_107C8160.UClass::~UClass();
}
