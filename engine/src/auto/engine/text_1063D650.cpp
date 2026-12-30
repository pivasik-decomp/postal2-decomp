class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DE5E0;
extern "C" void __cdecl dtor_1063D650() {
    D_107DE5E0.UClass::~UClass();
}
