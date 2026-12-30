class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DB270;
extern "C" void __cdecl dtor_1063D530() {
    D_107DB270.UClass::~UClass();
}
