//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/SparringActors.cpp
#include "types.h"
#include "Vec3.h"
#include "DllSparring/upstream/SparringActors.h"

extern const Unk_DllSparring_SparBoss::Step data_DllSparring_0001E3D0[];

void f_DllSparring_00000238(u32 a, u32 b, u32 c);
void f_DllSparring_00000290(u32 a, u32 b, s32 c, u32 d);
Unk_DllSparring_SparObject_SparringActors* f_DllSparring_000003C8(Unk_DllSparring_SparGroup* a, s32 b);
void f_DllSparring_000005C0(Unk_DllSparring_SparGroup* a, s32 b, u32 c, u32 d);
s32 f_DllSparring_000006D0(Unk_DllSparring_SparObject_SparringActors* a);
void f_DllSparring_00000750(void* a, u32 b);
void f_DllSparring_00000808(void* a, Unk_DllSparring_SparObject_SparringActors* b, s32 c, s32 d);
u32 f_DllSparring_00000810(Unk_DllSparring_SparGroup* a, s32 b);
void f_DllSparring_00000818(Unk_DllSparring_SparObject_SparringActors* a, u32 b);
void f_DllSparring_00000820(Unk_DllSparring_SparObject_SparringActors* a, u32 b);
void f_DllSparring_00000828(Unk_DllSparring_SparObject_SparringActors* a, u32 b);
void f_DllSparring_00000830(Unk_DllSparring_SparPokemon* a, u32 b, u32 c);
u32 f_DllSparring_00000848(Unk_DllSparring_SparPokemon* a);
void f_DllSparring_00000850(Unk_DllSparring_SparPokemon* a, const void* b, f32 c);
void f_DllSparring_00000858(Unk_DllSparring_SparPokemon* a, u8 b, u32 c);
void f_DllSparring_00000860(Unk_DllSparring_SparPokemon* a, f32 b);
void f_DllSparring_00000870(Unk_DllSparring_SparPokemon* a);
void f_DllSparring_00000878(Unk_DllSparring_SparPokemon* a, u8 b, u32 c);
void f_DllSparring_00000880(Unk_DllSparring_SparPokemon* a, u32 b);
void f_DllSparring_00000888(Unk_DllSparring_SparPokemon* a);
u32 f_DllSparring_000008B8(void* a);
void f_DllSparring_000008C0(void* a, void* b);
void f_DllSparring_000008D8(void* a);
void f_DllSparring_000008E8(void* a, u32 b);
void f_DllSparring_000008F0(void* a, u32 b);
void f_DllSparring_00000910(u8 a, u32 b, u32 c);
void f_DllSparring_00000918(u8 a, u32 b);
void f_DllSparring_000098E0(u32 a, Unk_DllSparring_SparVec4_SparringActors* b);

static Vec3 Sum(const Vec3& a, const Vec3& b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    Vec3 sum;
    sum.x = x;
    sum.y = y;
    sum.z = z;
    return sum;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000172B4 f_DllSparring_000172B4
void f_DllSparring_000172B4(Vec3* out, const Unk_DllSparring_SparActor* self) {
    *out = Sum(self->m_position, self->m_offset);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x000172F8 f_DllSparring_000172F8
void f_DllSparring_000172F8(Vec3* out, const Unk_DllSparring_SparActor* self) {
    *out = Sum(self->unk_98, self->m_offset);
}
