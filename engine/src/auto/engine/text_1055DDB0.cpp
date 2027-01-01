/* 1055DDB0 */
// --- repacked from Worker 3 Wave 9 (0x1055E310) ---
struct SimE310 {
    int Done;
    float Pos;
    float Rem;
    float Total;
    float Vel;
    float Accel;
    void Tick(float dt);
};
void SimE310::Tick(float dt) {
    if (Done) return;
    Rem -= dt;
    if (Rem < Total * 0.5f) {
        Vel -= Accel * dt;
    } else {
        Vel += Accel * dt;
    }
    Pos += Vel * dt;
    Done = (Rem < 0.f);
}
