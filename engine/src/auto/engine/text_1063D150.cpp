class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C12B0;
extern "C" void __cdecl dtor_1063D150() {
    D_107C12B0.UClass::~UClass();
}
