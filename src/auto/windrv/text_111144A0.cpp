struct FPoint {
    int X, Y;
    FPoint& operator+=(const FPoint& P);
};
FPoint& FPoint::operator+=(const FPoint& P) {
    X += P.X;
    Y += P.Y;
    return *this;
}
