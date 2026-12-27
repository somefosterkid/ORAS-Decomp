//@flags: fpreg
//! DllSequence:0x0000D79C sub_DllSequence_0000D79C
// twin of DllSequence:0x0000BFD0 sub_DllSequence_0000BFD0 (tools/g6/twinxfer.py, distance 0)
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_000186AC.h"
extern "C" void sub_DllSequence_000003F0(void *a0, Vec3 *a1);
//! DllSequence:0x0000D79C sub_DllSequence_0000D79C
extern "C" void sub_DllSequence_0000D79C(Unk_DllSequence_vtable_000186AC *self) {
    Vec3Op_val_loc_k_ctor h0_2;
    s32 h0_1 = self->m_1c;
    if (h0_1 != self->m_20) {
        sub_DllSequence_000003F0(self->m_10[self->m_18].m_particle, &self->m_44);
        Vec3 h0_1 = self->m_44;
        Vec3Op_val_loc_k_ctor d = Vec3Op_val_loc_k_ctor(Vec3(self->m_2c)) - h0_1;
        Unk_DllSequence_vtable_000186AC * self_t98 = self;
        
        h0_2 = d;
        self->m_38 = h0_2 / (f32)(s32)((self_t98->m_20) - self->m_1c);
    }
}