// --- repacked from Worker 6 w92 Batch 33 (0x10232350) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C1320[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct ULevel {
    char Pad[0x8c];
    void* Model;
};
struct UEditor32350 {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8C();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9C();
    virtual void VA0(); virtual void VA4(); virtual void VA8(); virtual void VAC();
    virtual void VB0(); virtual void VB4(); virtual void VB8(); virtual void VBC();
    virtual void VC0(); virtual void VC4(); virtual void VC8(); virtual void VCC();
    virtual void VD0(); virtual void VD4(); virtual void VD8(); virtual void VDC();
    virtual void VE0(); virtual void VE4(); virtual void VE8(); virtual void VEC();
    virtual void VF0(); virtual void VF4(); virtual void VF8(); virtual void VFC();
    virtual void V100(); virtual void V104(); virtual void V108(); virtual void V10C();
    virtual void V110(); virtual void V114(); virtual void V118(); virtual void V11C();
    virtual void V120(); virtual void V124(); virtual void V128(); virtual void V12C();
    virtual void V130(); virtual void V134(); virtual void V138(); virtual void V13C();
    virtual void V140(); virtual void V144(); virtual void V148(); virtual void V14C();
    virtual void V150(); virtual void V154(); virtual void V158(); virtual void V15C();
    virtual void V160(); virtual void V164(); virtual void V168(); virtual void V16C();
    virtual void V170(); virtual void V174(); virtual void V178(); virtual void V17C();
    virtual void V180(); virtual void V184(); virtual void V188(); virtual void V18C();
    virtual void V190(); virtual void V194(); virtual void V198(); virtual void V19C();
    virtual void V1A0(); virtual void V1A4(); virtual void V1A8(); virtual void V1AC();
    virtual void V1B0(); virtual void V1B4(); virtual void V1B8(); virtual void V1BC();
    virtual void V1C0(void* Model, int A, int B, int C, int D, int E);
    virtual void V1C4(void* Model, int A);
    virtual void V1C8(); virtual void V1CC();
    virtual void V1D0(void* Model, int A, int B);
    virtual void V1D4(void* Model, int A, int B);
    void func_10232350(ULevel* Level, int P1, int P2);
};

void UEditor32350::func_10232350(ULevel* Level, int P1, int P2) {
    try {
        V1D0(Level->Model, 1, P1);
        V1D4(Level->Model, 0, 0);
        V1C0(Level->Model, 1, 12, 70, P2, P1);
        V1C4(Level->Model, 1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C1320);
        throw;
    }
}
