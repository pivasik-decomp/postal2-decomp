extern "C" int __cdecl func_1002A390(int a, int b) {
    switch (a) {
    case 3:
        return b / 2;
    case 1:
    case 5:
        return b * 4;
    case 0:
    case 7:
    case 8:
    case 9:
        return b;
    case 2:
    case 10:
        return b * 2;
    case 4:
        return b * 3;
    case 6:
    default:
        return 0;
    }
}
