struct FBitWriterMark {
    int Overflowed;
    int Num;
    FBitWriterMark();
};
FBitWriterMark::FBitWriterMark() : Num(0) {}
