//! 0x003C18BC sub_main_003C18BC
#include "types.h"
#include "DllField/Unk_FieldCamParams.h"
#include "DllField/Unk_FieldCamParams_E0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_FieldCamParams.h"



extern "C" void sub_main_003C18BC(Unk_FieldCamParams *self, f32 v) {
    Unk_FieldCamParams_E0 *var_r0;

    self->m_20 = v;
    var_r0 = self->m_e0;
    if (var_r0 != 0) {
        do {
            var_r0->m_20 = v;
            var_r0 = var_r0->m_c0;
        } while (var_r0 != 0);
    }
}
