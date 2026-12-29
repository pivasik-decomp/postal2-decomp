struct FName { int Index; };
struct FArchive {
    FArchive& operator<<(FName& N);
};
FArchive& FArchive::operator<<(FName& N) { return *this; }
