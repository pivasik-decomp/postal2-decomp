class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C21C8;
extern "C" void __cdecl dtor_1063CF70() {
    D_107C21C8.UClass::~UClass();
}
