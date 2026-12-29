// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/SparringHits.cpp
#include "types.h"
#include "Vec3.h"
#include "DllSparring/upstream/SparringHits.h"

// Actors, models and hits of the Super Training sparring. All names are guesses.

void* f_DllSparring_00000180(u32 size);
void f_DllSparring_00000238(u32 a, u32 b, u32 c);
void f_DllSparring_00000290(u32 a, u32 b, s32 c, u32 d);
u32 f_DllSparring_00000320(u32 a, u32 b, u32 c);
u32 f_DllSparring_000069D4(void* a);
void f_DllSparring_00008F9C(void* a, u32 b, u32 c, s32 d, u32 e, const void* f, u32 g);
Unk_DllSparring_SparObject* f_DllSparring_0000A828(void* a, u32 b, u32 c);
void f_DllSparring_0000A920(Unk_DllSparring_SparTimer* a, u32 b, f32 c);
bool f_DllSparring_0000AEC4(void* a, u32 b, u32 c);
void* f_DllSparring_00015260(void* self);

// Matches with fpreg only: with the default set the same source differs (decision 0010).

//! DllSparring:0x0000CF5C f_DllSparring_0000CF5C
void f_DllSparring_0000CF5C(Unk_DllSparring_SparGauges* self, u32 number, u32 a, u32 b, u32 c) {
    self->m_gauges[number].unk_0 = 1;
    self->m_gauges[number].unk_10 = self->m_gauges[number].unk_14 = f_DllSparring_00000320(a, b, self->m_gauges[number].unk_C);
    self->m_gauges[number].unk_8 = c;
}
