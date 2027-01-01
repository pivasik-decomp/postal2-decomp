// --- repacked from Worker 6 w92 Batch 42 (0x1023A840) ---
extern "C" char D_102BAF48[];
extern "C" char D_102C4200[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

extern "C" char D_102C4248[];
extern "C" char D_102C4284[];
__declspec(dllimport) const wchar_t* __cdecl appSpc(int Num);
class __declspec(dllimport) UObject {
public:
    const wchar_t* GetName() const;
    char Pad[0x53];
    void* Outer;
};
class __declspec(dllimport) FOutputDevice {
public:
    void Logf(const wchar_t* Fmt, ...);
};
class __declspec(dllimport) UExporter {
public:
    static void ExportToOutputDevice(UObject* Object, UExporter* Exporter, FOutputDevice& Out, const wchar_t* FileType, int Indent);
};
UObject* __cdecl CastObj(void* P);
struct UMyExp {
    char Pad[0x38];
    int Indent;
    int ExportText(void* Obj, const wchar_t* Type, FOutputDevice& Ar, int Warn);
};
int UMyExp::ExportText(void* Obj, const wchar_t* Type, FOutputDevice& Ar, int Warn) {
    try {
        UObject* O = CastObj(Obj);
        Ar.Logf((const wchar_t*)D_102C4248, appSpc(Indent), O->GetName());
        UExporter::ExportToOutputDevice((UObject*)O->Outer, 0, Ar, Type, Indent + 3);
        Ar.Logf((const wchar_t*)D_102C4284, appSpc(Indent));
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C4200);
        throw;
    }
}
