struct S1053B200 {
    char pad[0x304];
    int items[64];
    char pad2[0x10];
    int count;
    void func_1053B200(int v);
};
void S1053B200::func_1053B200(int v) {
    int i;
    for (i = 0; i < count; i++) {
        if (items[i] == v) {
            break;
        }
    }
    if (i == count) {
        items[count] = v;
        count++;
    }
    count %= 64;
}
