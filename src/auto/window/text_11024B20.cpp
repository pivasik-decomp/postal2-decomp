int ClampInt(int X, int Min, int Max) {
    return X < Min ? Min : X < Max ? X : Max;
}
