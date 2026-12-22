//! DllBattle:0x0005D578 sub_DllBattle_0005D578
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_154.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_154_0.h"
#include "DllBattle/Unk_DllBattle_struct_0000DBA8_C8_154_178.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_DllBattle_0005D578(Unk_DllBattle_struct_0000DBA8_C8_154 *arg0, s32 arg1, f32 arg_s0) {
    if (arg0->m_0->m_98((u8 *)arg0) != 0) {
        if (arg1 == -1 || arg1 == 0) {
            Unk_DllBattle_struct_0000DBA8_C8_154 *a = arg0->m_174;
            if (a != 0 && a->m_b4 != 0) {
                arg0->m_168 = arg_s0;
            } else {
                arg0->m_168 = 0.0f;
            }
        }
        if (arg1 == -1 || arg1 == 1) {
            Unk_DllBattle_struct_0000DBA8_C8_154_178 *b = arg0->m_178;
            if (b != 0 && b->m_b4 != 0) {
                arg0->m_16c = arg_s0;
            } else {
                arg0->m_16c = 0.0f;
            }
        }
    }
}
