struct FVec1057CF50 { float X, Y, Z; };
void __stdcall func_1057CF50(FVec1057CF50* Out, const FVec1057CF50* A, const FVec1057CF50* B) {
    Out->X = A->X - B->X;
    Out->Y = A->Y - B->Y;
    Out->Z = A->Z - B->Z;
}
