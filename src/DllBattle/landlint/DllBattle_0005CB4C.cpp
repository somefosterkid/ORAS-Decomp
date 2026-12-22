//! DllBattle:0x0005CB4C sub_DllBattle_0005CB4C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0005CA54.h"
#include "DllBattle/Unk_DllBattle_struct_0005CA54_178.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" void sub_DllBattle_00063610(u8 *, s32, f32);

extern "C" void sub_DllBattle_0005CB4C(Unk_DllBattle_struct_0005CA54 *arg0, f32 arg_s0) {
    Unk_DllBattle_struct_0005CA54 *temp_r0;
    Unk_DllBattle_struct_0005CA54_178 *temp_r0_2;

    if (reinterpret_cast<Unk_DllBattle_vtable_000E537C *>(arg0)->vf38() != 0) {
        temp_r0 = arg0->m_174;
        if ((temp_r0 != 0) && (temp_r0->m_b4 != 0)) {
            arg0->m_160 = arg_s0;
            arg0->m_168 = arg_s0;
            sub_DllBattle_00063610((u8 *)arg0, 0, arg_s0);
        } else {
            arg0->m_160 = 0.0f;
            arg0->m_168 = 0.0f;
            sub_DllBattle_00063610((u8 *)arg0, 0, arg_s0);
        }
        temp_r0_2 = arg0->m_178;
        if ((temp_r0_2 != 0) && (temp_r0_2->m_b4 != 0)) {
            arg0->m_164 = arg_s0;
            arg0->m_16c = arg_s0;
            sub_DllBattle_00063610((u8 *)arg0, 1, arg_s0);
            return;
        }
        arg0->m_164 = 0.0f;
        arg0->m_16c = 0.0f;
        sub_DllBattle_00063610((u8 *)arg0, 1, 0.0f);
    }
}
