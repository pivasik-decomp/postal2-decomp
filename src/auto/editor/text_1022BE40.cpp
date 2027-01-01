// Worker 6 Batch 31 — postal2 editor/0x1022BE40 (100.0% byte+reloc, VS2013 RTM /O2 /W3 /EHa /Oy- /GS, trailing_cc_optional: true)
extern "C" char D_102BAF48[];
extern "C" char D_102C0A18[];
extern "C" char D_102BFCCC[];
extern "C" char D_102C0A58[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

struct FVert { int pVertex; int iSide; };
struct FBspNode {
    char Pad[0x30];
    int iVertPool;
    char Pad2[0x3a];
    unsigned char NumVertices;
    char Pad3[0x21];
};
struct UModel {
    char Pad[0x58];
    FBspNode* Nodes;
    char Pad2[0xc];
    FVert* Verts;
};
struct FVertLink {
    int iNode;
    int iVert;
    FVertLink* Next;
};
struct FBspHelper {
    UModel* Model;
    FVertLink** Links;
    void UnlinkNode(int iNode);
};

void FBspHelper::UnlinkNode(int iNode) {
    try {
        FBspNode* Node = &Model->Nodes[iNode];
        FVert* Vert = &Model->Verts[Node->iVertPool];
        int Found = 0;
        for (int i = 0; i < Node->NumVertices; i++) {
            int pVertex = Vert[i].pVertex;
            FVertLink** LinkPtr = &Links[pVertex];
            while (*LinkPtr) {
                if ((*LinkPtr)->iNode == iNode) {
                    *LinkPtr = (*LinkPtr)->Next;
                    Found++;
                    if (!*LinkPtr) break;
                }
                LinkPtr = &(*LinkPtr)->Next;
            }
            if (Found < 1) {
                appFailAssert(D_102C0A58, D_102BFCCC, 0x8bc);
            }
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_102BAF48, (const wchar_t*)D_102C0A18);
        throw;
    }
}
