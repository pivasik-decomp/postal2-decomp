// Worker 6 Batch 30 — postal2 editor/0x10228BF0 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C044C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct FTag { int iNode; int A, B, C, D; };
struct FNode {
    char Pad[0x5c];
    int Field5C;
    char Pad2[0xa8];
    int Field108;
};
typedef void (__cdecl *FilterFunc)(FNode*, int, void*, int, int);
extern "C" void __cdecl D_1020326A(FilterFunc Fn, FNode* Node, int Zero, void* Param, FTag Tag, int Field108);

void __cdecl func_10228BF0(FilterFunc Fn, FNode* Node, void* Param) {
    try {
        FTag Tag;
        Tag.iNode = -1;
        if (!Node->Field5C)
            Fn(Node, 0, Param, Node->Field108 == 0, 3);
        else
            D_1020326A(Fn, Node, 0, Param, Tag, Node->Field108);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C044C);
        throw;
    }
}
