class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C8668;
extern "C" void __cdecl dtor_1063D240() {
    D_107C8668.UClass::~UClass();
}
