static inline int Sgn(float A) { return A > 0.f ? 1 : (A < 0.f ? -1 : 0); }
struct FVector { float X, Y, Z; };
struct FScale { FVector Scale; float SheerRate; unsigned char SheerAxis; float Orientation(); };
float FScale::Orientation() { return (float)Sgn(Scale.X * Scale.Y * Scale.Z); }
