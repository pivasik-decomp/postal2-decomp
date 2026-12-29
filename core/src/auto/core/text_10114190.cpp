struct FVector { float X,Y,Z; FVector() {} }; struct FPlane : public FVector { float W; FPlane(); }; FPlane::FPlane() {}
