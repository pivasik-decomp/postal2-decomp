extern void __stdcall func_10342450(int, int);
extern void __stdcall func_10338690(int a, int b, int c, int* d);

int __stdcall func_103435A0(int a) {
    int buf[7];
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = (int)&func_10342450;
    buf[3] = 0;
    buf[5] = 1;
    buf[6] = 0;
    func_10338690(a, 5, 4, buf);
    return 1;
}
