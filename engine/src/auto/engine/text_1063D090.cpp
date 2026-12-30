class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C6D40;
extern "C" void __cdecl dtor_1063D090() {
    D_107C6D40.UClass::~UClass();
}
