#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) int __cdecl Parse(const wchar_t* Stream, const wchar_t* Match, float& Value);
__declspec(dllimport) float __cdecl appAtof(const wchar_t* String);
__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t* String, int c);
extern const wchar_t D_102BAF48[];
extern const wchar_t D_102D0FA8[];
extern const wchar_t D_102CD0FC[];
extern const wchar_t D_102CD104[];
extern const wchar_t D_102CD1AC[];
struct FVector { float X, Y, Z; };
int GetFVECTOR(const wchar_t* Stream, FVector& Value) {
    try {
        int NumParsed = 0;
        NumParsed += Parse(Stream, D_102CD0FC, Value.X);
        NumParsed += Parse(Stream, D_102CD104, Value.Y);
        NumParsed += Parse(Stream, D_102CD1AC, Value.Z);
        if (!NumParsed) {
            Value.X = appAtof(Stream);
            const wchar_t* s = appStrchr(Stream, L',');
            if (!s) return 0;
            s++;
            Value.Y = appAtof(s);
            s = appStrchr(s, L',');
            if (!s) return 0;
            s++;
            Value.Z = appAtof(s);
            NumParsed = 3;
        }
        return NumParsed == 3;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_102BAF48, D_102D0FA8);
        throw;
    }
}
