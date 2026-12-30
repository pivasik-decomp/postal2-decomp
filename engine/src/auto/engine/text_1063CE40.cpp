class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10777918;
extern "C" void __cdecl dtor_1063CE40() {
    D_10777918.UClass::~UClass();
}
