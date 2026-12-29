struct FCoordsRaw { float Data[12]; };
struct FCoords {
    float Data[12];
    FCoords& operator=(const FCoords& Other);
};
FCoords& FCoords::operator=(const FCoords& Other) {
    *(FCoordsRaw*)this = *(const FCoordsRaw*)&Other;
    return *this;
}
