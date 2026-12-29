struct FDelegateInt {
    int vtbl, a, b;
    FDelegateInt& operator=(const FDelegateInt& o);
};
FDelegateInt& FDelegateInt::operator=(const FDelegateInt& o) { a = o.a; b = o.b; return *this; }
