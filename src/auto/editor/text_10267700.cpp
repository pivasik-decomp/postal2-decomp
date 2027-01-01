// --- repacked from Worker 6 w92 Batch 48 (0x10267700) ---
extern "C" {
    extern const wchar_t D_102BAF48[];
    extern const char D_102E55CC[];
    void __stdcall func_102A1CBA(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);

extern "C" const wchar_t D_102CEA44[];
struct Elem67B { int pad[3]; int Key; int pad2[8]; };
struct List67B {
    int pad0; Elem67B* Data; int Num;
    void __thiscall D_10201217(List67B*);
};
struct E10267700 {
    int pad[15];
    List67B* List;
    void __thiscall Match(int Key);
};
void __thiscall E10267700::Match(int Key) {
    try {
        if (List) {

            for (int i = 0; i < List->Num; ++i) {
                if (List->Data[i].Key == Key) {
                    ((List67B*)&List->Data[i])->D_10201217(List);
                }
            }
        }
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_102BAF48, D_102CEA44); throw; }
}
