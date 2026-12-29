struct UMapProperty {
    int Identical(const void* A, const void* B) const;
};
int UMapProperty::Identical(const void* A, const void* B) const { return 1; }
