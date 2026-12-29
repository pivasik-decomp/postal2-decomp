
extern "C" {
    extern float D_101A222C;
    extern double D_101A2270;
    int __cdecl func_10139E20(float);
}
extern "C" float __cdecl func_1012C470(float Location, float Grid) {
    if (Grid == D_101A222C)
        return Location;
    return func_10139E20((float)((Location + D_101A2270 * Grid) / Grid)) * Grid;
}
