float ClampFloat(float X, float Lo, float Hi) {
    return X < Lo ? Lo : (X < Hi ? X : Hi);
}
