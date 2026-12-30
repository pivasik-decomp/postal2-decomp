class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C17B8;
extern "C" void __cdecl dtor_1063D1B0() {
    D_107C17B8.UClass::~UClass();
}
