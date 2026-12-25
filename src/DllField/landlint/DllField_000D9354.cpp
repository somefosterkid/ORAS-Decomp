//! DllField:0x000D9354 sub_DllField_000D9354
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/FieldUnitOwner.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00000BE0.h"
#include "DllField/sub_DllField_00005A68.h"

extern "C" void sub_DllField_000D9354(Unk_DllField_vtable_00107254 *self, Vec3 *out, s32 a, s32 b) {
    FieldMgr100 *mgr = self->m_34->m_100;
    if (mgr->m_e54 != -1 && mgr->m_fc8 != 1 && self->m_96 != 9) {
        *out = self->m_a0;
        if (sub_DllField_00000BE0(self->m_c)->m_0 == 1) {
            Mtx33f mtx;
            sub_DllField_000038B8(self->m_c, &mtx);
            sub_DllField_00000B80(out, &mtx, out);
        }
        return;
    }
    sub_DllField_00005A68(self->m_c, out, a, b);
}
