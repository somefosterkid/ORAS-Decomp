//@flags: O2
//! DllSparring:0x0000C6B0 sub_DllSparring_0000C6B0
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"
#include "DllSparring/Unk_DllSparring_Scene_000069D4.h"
#include "DllSparring/SparringPlayState.h"

static inline void Play(Unk_DllSparring_Scene_000069D4 *p, int k0, int k1) {
    sub_DllSparring_00000228(p->m_4, k0, k1, 0);
    int kHeld1 = 1;
    sub_DllSparring_00000230(p->m_4, k0, k1, kHeld1, kHeld1);
}
static __forceinline void Call1(void *a0, s32 a1, s32 a2, s32 a3) { sub_DllSparring_00000228(a0, a1, a2, a3); }

extern "C" void sub_DllSparring_0000C6B0(Unk_DllSparring_vtable_00019188 *object) {
    sub_DllSparring_000002E0(0x1000EF, 0, -1);
    Call1(object->m_18->m_0->m_4, 0, 0x1E, 0);
    s32 k12 = 0x1d;
    Play(object->m_18->m_0, 0, k12);
    object->m_26c = 0;
    object->m_270 = 0;
    object->m_27c = 0;
}
