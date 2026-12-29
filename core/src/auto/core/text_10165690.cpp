typedef int INT;
typedef unsigned char BYTE;
typedef unsigned long DWORD;
extern void appMemcpy(void* Dest, const void* Src, INT Count);
struct FMD5Context {
    DWORD state[4];
    DWORD count[2];
    BYTE buffer[64];
};
extern void appMD5Transform(DWORD state[4], BYTE block[64]);
void appMD5Update(FMD5Context* context, BYTE* input, INT inputLen) {
    INT i, index, partLen;
    index = (INT)((context->count[0] >> 3) & 0x3F);
    if ((context->count[0] += ((DWORD)inputLen << 3)) < ((DWORD)inputLen << 3))
        context->count[1]++;
    context->count[1] += ((DWORD)inputLen >> 29);
    partLen = 64 - index;
    if (inputLen >= partLen) {
        appMemcpy(&context->buffer[index], input, partLen);
        appMD5Transform(context->state, context->buffer);
        for (i = partLen; i + 63 < inputLen; i += 64)
            appMD5Transform(context->state, &input[i]);
        index = 0;
    } else {
        i = 0;
    }
    appMemcpy(&context->buffer[index], &input[i], inputLen - i);
}
