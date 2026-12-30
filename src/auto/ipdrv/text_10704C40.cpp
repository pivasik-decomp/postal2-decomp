struct PtrBox {
    int* Ptr;
    int** CopyTo(int** Out) const;
};
int** PtrBox::CopyTo(int** Out) const {
    *Out = Ptr;
    return Out;
}
