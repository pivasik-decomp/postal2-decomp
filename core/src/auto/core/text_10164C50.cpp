typedef unsigned char BYTE;
typedef unsigned int DWORD;
struct FMD5Context {
    DWORD state[4];
    DWORD count[2];
    BYTE buffer[64];
};
extern BYTE PADDING[64];
extern void __cdecl appMD5Update(FMD5Context* context, BYTE* input, int inputLen);
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

void __cdecl appMD5Final(BYTE* digest, FMD5Context* context) {
    BYTE bits[8];
    int i, j;
    for (i = 0, j = 0; j < 8; i++, j += 4) {
        BYTE* s = (BYTE*)&context->count[i];
        bits[j] = s[0];
        bits[j + 1] = s[1];
        bits[j + 2] = s[2];
        bits[j + 3] = s[3];
    }
    int index = (int)((context->count[0] >> 3) & 0x3f);
    int padLen = (index < 56) ? (56 - index) : (120 - index);
    appMD5Update(context, PADDING, padLen);
    appMD5Update(context, bits, 8);
    for (i = 0, j = 0; j < 16; i++, j += 4) {
        BYTE* s = (BYTE*)&context->state[i];
        digest[j] = s[0];
        digest[j + 1] = s[1];
        digest[j + 2] = s[2];
        digest[j + 3] = s[3];
    }
    memset(context, 0, sizeof(*context));
}
