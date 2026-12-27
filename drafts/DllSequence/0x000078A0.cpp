//@flags: fpreg
//! DllSequence:0x000078A0 sub_DllSequence_000078A0
// twin of DllSequence:0x0000BFD0 sub_DllSequence_0000BFD0 (tools/g6/twinxfer.py, distance 0)
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "DllSequence/Unk_DllSequence_vtable_00017FA8.h"
extern "C" void sub_DllSequence_000003E8(void *a0, Vec3 *a1);
extern "C" void sub_DllSequence_000078A0(Unk_DllSequence_vtable_00017FA8 *self) {
    Unk_DllSequence_vtable_00017FA8*self_c = self;
    
    s32 h0_1 = self_c->m_1c;
    if (h0_1 != self_c->m_20) {
        sub_DllSequence_000003E8(self_c->m_10[self_c->m_18].m_8, &self_c->m_44);
        Vec3 h0_1 = self_c->m_44;
        Vec3Op_val_loc_k_ctor d = Vec3Op_val_loc_k_ctor(Vec3(self_c->m_2c)) - h0_1;
        s32 h0_0 = self_c->m_20;
        Vec3Op_val_loc_k_ctor h0_2 = d;
        self_c->m_38 = h0_2 / (f32)(s32)(h0_0 - self_c->m_1c);
    }
}