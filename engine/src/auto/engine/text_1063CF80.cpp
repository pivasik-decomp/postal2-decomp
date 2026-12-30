class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C4A08;
extern "C" void __cdecl dtor_1063CF80() {
    D_107C4A08.UClass::~UClass();
}
