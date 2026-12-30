class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10778830;
extern "C" void __cdecl dtor_1063CE70() {
    D_10778830.UClass::~UClass();
}
