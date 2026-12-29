typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
void appMD5Encode(BYTE* Output, DWORD* Input, INT Len) {
    INT i, j;
    for (i = 0, j = 0; j < Len; i++, j += 4) {
        Output[j]     = (BYTE)(Input[i] & 0xff);
        Output[j + 1] = (BYTE)((Input[i] >> 8) & 0xff);
        Output[j + 2] = (BYTE)((Input[i] >> 16) & 0xff);
        Output[j + 3] = (BYTE)((Input[i] >> 24) & 0xff);
    }
}
