// Worker 6 Batch 31 — postal2 editor/0x10231630 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C16A8[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
    void Empty(int ElementSize, int Slack = 0);
};
struct FBspSurf {
    char Pad[0x4];
    unsigned int PolyFlags;
    char Pad2[0x14];
    void* Actor;
    char Pad3[0x20];
};
struct UModel {
    char Pad[0x98];
    FBspSurf* Surfs;
    int SurfsNum;
};
struct ULevel {
    char Pad[0x8c];
    UModel* Model;
};
struct UEditorEngine {
    char Pad[0x110];
    ULevel* Level;
};
extern "C" UEditorEngine* D_10340430;
extern "C" void* __cdecl D_10202275(void* A);

extern "C" void __cdecl func_10231630(FArray* List) {
    try {
        for (int k = 0; k < List->ArrayNum; k++) {}
        List->Empty(4, 0);
        for (int i = 0; i < D_10340430->Level->Model->SurfsNum; i++) {
            FBspSurf* Surf = &D_10340430->Level->Model->Surfs[i];
            if (Surf->PolyFlags & 0x2000000) {
                void* Actor = D_10202275(Surf->Actor);
                int j;
                for (j = 0; j < List->ArrayNum; j++) {
                    if (Actor == ((void**)List->Data)[j]) break;
                }
                if (j == List->ArrayNum) {
                    int idx = List->Add(1, 4);
                    ((void**)List->Data)[idx] = Actor;
                }
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C16A8);
        throw;
    }
}
