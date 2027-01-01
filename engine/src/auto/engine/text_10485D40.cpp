#include "common.h"


// --- repacked from Worker 1 Wave 11 (0x10485D40) ---
namespace repack_10485D40 {
__declspec(dllimport) int appRand();
extern "C" extern const unsigned char* D_107470D4[];
int __cdecl func_10485D40(const unsigned short* src, unsigned char* dst, int len) {
    int key = appRand() % 10;
    int pos = appRand() % 128;
    dst[0] = (unsigned char)key;
    dst[1] = (unsigned char)pos;
    int i = 0;
    if (len > 0) {
        const unsigned char* t = D_107470D4[key];
        do {
            dst[i + 2] = (unsigned char)(~t[pos++] ^ (unsigned char)src[i]);
            i++;
            if (pos == 128)
                pos = 0;
        } while (i < len);
    }
    for (int j = 1; j < len; j++) {
        dst[j + 2] ^= dst[j + 1];
    }
    return len + 2;
}
}
