int ClampInt(int X, int Lo, int Hi) {
    return X < Lo ? Lo : (X < Hi ? X : Hi);
}
