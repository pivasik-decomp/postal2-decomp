struct FVector { float X, Y, Z; };
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" int __cdecl func_102286A0(FArray& Arr, const FVector& V, float Tol, int bCheck) {
    if (bCheck) {
        for (int i = 0; i < Arr.ArrayNum; i++) {
            FVector& E = ((FVector*)Arr.Data)[i];
            if (V.X - E.X > -Tol && V.X - E.X < Tol &&
                V.Y - E.Y > -Tol && V.Y - E.Y < Tol &&
                V.Z - E.Z > -Tol && V.Z - E.Z < Tol) {
                return i;
            }
        }
    }
    int i = Arr.Add(1, sizeof(FVector));
    ((FVector*)Arr.Data)[i] = V;
    return i;
}
