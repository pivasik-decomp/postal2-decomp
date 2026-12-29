class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};

extern "C" unsigned char D_10043EB8[sizeof(void*)];

extern "C" void __cdecl func_1002DED0() {
    ((UClass*)&D_10043EB8)->UClass::~UClass();
}
