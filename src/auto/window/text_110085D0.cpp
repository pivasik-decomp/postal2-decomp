// --- repacked from Worker 6 w92 Batch 46 (0x110085D0) ---
// --- repacked from Worker 6 w92 Batch 46 (0x110085D0) ---
extern "C" char D_1104B774[];
extern "C" char D_1104D410[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);

struct NMHDR110085D0 { int A, B, Code; };
struct Cb110085D0 { virtual void Fire(); };
struct W110085D0 {
    char Pad[0x30];
    int LastId;
    NMHDR110085D0* LastHdr;
    char Pad2[0x40 - 0x38];
    Cb110085D0 Cb1;
    int Pad3[2];
    Cb110085D0 Cb2;
    int OnNotify(int a, int Id, NMHDR110085D0* Hdr);
};
int W110085D0::OnNotify(int a, int Id, NMHDR110085D0* Hdr) {
    try {
        LastId = Id;
        LastHdr = Hdr;
        if (Hdr->Code == -3) {
            Cb1.Fire();
            return 1;
        }
        else if (Hdr->Code == -101) {
            Cb2.Fire();
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf((const wchar_t*)D_1104B774, (const wchar_t*)D_1104D410);
        throw;
    }
}
