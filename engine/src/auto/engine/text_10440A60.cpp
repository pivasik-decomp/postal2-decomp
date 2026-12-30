struct FVec_10440A60 {
    float X, Y, Z;
    FVec_10440A60 operator*=(float Scale);
};
FVec_10440A60 FVec_10440A60::operator*=(float Scale) {
    X *= Scale; Y *= Scale; Z *= Scale;
    return *this;
}
