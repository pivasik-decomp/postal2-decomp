class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C8B70;
extern "C" void __cdecl dtor_1063D030() {
    D_107C8B70.UClass::~UClass();
}
