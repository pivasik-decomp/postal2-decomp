class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10943ED0;
extern "C" void __cdecl dtor_1063DE60() {
    D_10943ED0.UClass::~UClass();
}
