#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern const wchar_t D_10720808[];
extern const wchar_t D_10723614[];
struct FArchive {
    virtual void v00();
    virtual void Serialize(void* V, int Length);
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual int Tell();
    virtual int TotalSize();
    virtual int AtEnd();
};
struct FFeedbackContext {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void StatusUpdatef(int Numerator, int Denominator);
};
__declspec(dllimport) extern FFeedbackContext* GWarn;
static inline int MinInt(int a, int b) { return a <= b ? a : b; }
static inline void WriteRun(FArchive* Out, unsigned char c, unsigned char count) {
    int n = MinInt((int)count, 5);
    for (; n > 0; n--) Out->Serialize(&c, 1);
    if (count >= 5) Out->Serialize(&count, 1);
}
int __stdcall func_1070FB40(FArchive* In, FArchive* Out) {
    try {
        unsigned char last = 0, count = 0;
        while (!In->AtEnd()) {
            int sz = In->TotalSize();
            int pos = In->Tell();
            GWarn->StatusUpdatef(pos, sz);
            unsigned char cur;
            In->Serialize(&cur, 1);
            if (cur != last || count == 255) {
                WriteRun(Out, last, count);
                last = cur;
                count = 0;
            }
            count++;
        }
        WriteRun(Out, last, count);
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_10720808, D_10723614);
        throw;
    }
}
