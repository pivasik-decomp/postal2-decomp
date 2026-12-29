struct S_C370 {
    char Pad[256];
    int A, B;
    float C, D;
    int E, F, G, H, I, J;
    S_C370();
};
S_C370::S_C370() {
    B = 256; A = 256;
    D = 1.0f; C = 1.0f;
    E = 0; J = 0; I = 0; H = 0; G = 0; F = 0;
}
