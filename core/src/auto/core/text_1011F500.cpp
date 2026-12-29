struct UObject;
struct FArchive {
    FArchive& operator<<(UObject*& Res);
};
FArchive& FArchive::operator<<(UObject*& Res) { return *this; }
