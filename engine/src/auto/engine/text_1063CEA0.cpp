class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C26D0;
extern "C" void __cdecl dtor_1063CEA0() {
    D_107C26D0.UClass::~UClass();
}
