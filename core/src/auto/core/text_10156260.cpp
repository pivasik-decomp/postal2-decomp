struct FIter { int pad; void* Ptr; operator int() const; };
FIter::operator int() const { return Ptr != 0; }
