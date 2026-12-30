class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BBD28;
extern "C" void __cdecl dtor_1063D020() {
    D_107BBD28.UClass::~UClass();
}
