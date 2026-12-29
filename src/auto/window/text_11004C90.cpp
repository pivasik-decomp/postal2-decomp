struct FDelegate {
    int vtbl, a, b;
    FDelegate& operator=(const FDelegate& o);
};
FDelegate& FDelegate::operator=(const FDelegate& o) { a = o.a; b = o.b; return *this; }
