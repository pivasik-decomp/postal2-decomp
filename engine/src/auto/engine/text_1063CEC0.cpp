class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C5418;
extern "C" void __cdecl dtor_1063CEC0() {
    D_107C5418.UClass::~UClass();
}
