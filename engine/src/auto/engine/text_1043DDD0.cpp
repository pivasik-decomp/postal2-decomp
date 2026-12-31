class FArchive;
struct FMatrix {
    float M[4][4];
};
extern "C" FArchive& func_1043A400(FArchive& Ar, float& F);
extern "C" FArchive& func_1043DDD0(FArchive& Ar, FMatrix& M) {
    return func_1043A400(func_1043A400(func_1043A400(func_1043A400(
        func_1043A400(func_1043A400(func_1043A400(func_1043A400(
        func_1043A400(func_1043A400(func_1043A400(func_1043A400(
        func_1043A400(func_1043A400(func_1043A400(func_1043A400(
            Ar,
            M.M[0][0]), M.M[0][1]), M.M[0][2]), M.M[0][3]),
            M.M[1][0]), M.M[1][1]), M.M[1][2]), M.M[1][3]),
            M.M[2][0]), M.M[2][1]), M.M[2][2]), M.M[2][3]),
            M.M[3][0]), M.M[3][1]), M.M[3][2]), M.M[3][3]);
}
