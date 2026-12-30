class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10940E90;
extern "C" void __cdecl dtor_1063DDD0() {
    D_10940E90.UClass::~UClass();
}
