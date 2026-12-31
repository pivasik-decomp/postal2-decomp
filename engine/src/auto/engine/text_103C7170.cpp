struct FILE_S { char b[0x20]; };
extern "C" __declspec(dllimport) FILE_S* __cdecl __iob_func();
struct Half { char b[0x10]; };
extern "C" Half D_107726F0;
extern "C" Half D_10772700;
extern "C" Half D_10772710;
extern "C" Half D_10772720;
extern "C" Half D_10772730;
extern "C" Half D_10772740;
extern "C" void func_103C7170() {
    FILE_S* f0 = &__iob_func()[0];
    D_107726F0 = ((Half*)f0)[0];
    D_10772700 = ((Half*)f0)[1];
    FILE_S* f1 = &__iob_func()[1];
    D_10772710 = ((Half*)f1)[0];
    D_10772720 = ((Half*)f1)[1];
    FILE_S* f2 = &__iob_func()[2];
    D_10772730 = ((Half*)f2)[0];
    D_10772740 = ((Half*)f2)[1];
}
