
extern "C" void* D_10921948;
struct S5000 { void* V; void Dtor(); };
void S5000::Dtor() { V = &D_10921948; }
