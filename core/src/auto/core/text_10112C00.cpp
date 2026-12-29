struct FVector { float X,Y,Z; }; struct FBox { FVector Min,Max; unsigned char IsValid; FBox(); }; FBox::FBox() {}
