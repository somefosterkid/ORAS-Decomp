//! DllPoke3Select:0x000047BC sub_DllPoke3Select_000047BC
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllPoke3Select/sub_DllPoke3Select_000002EC.h"
#include "DllPoke3Select/sub_DllPoke3Select_00002A40.h"
#include "DllPoke3Select/sub_DllPoke3Select_000028F0.h"

extern "C" s32 sub_DllPoke3Select_000047BC(Unk_DllPoke3Select_Base74 *listener, Unk_InputPad *pad) {
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    Unk_DllPoke3SelectVtable_00007988 &self = static_cast<Unk_DllPoke3SelectVtable_00007988 &>(*listener);

    if (sub_DllPoke3Select_000002EC(pad, 0x10, 0) != 0) {
        if (self.m_b4 != 3) {
            sub_DllPoke3Select_00002A40(&self, self.m_b4);
        } else {
            sub_DllPoke3Select_000028F0(&self, 1);
        }
        var_r0 = 0;
    } else {
        if (sub_DllPoke3Select_000002EC(pad, 1, 0) != 0) {
            temp_r0 = self.m_b4;
            if (temp_r0 == 3) {
                sub_DllPoke3Select_000028F0(&self, 1);
            } else if (temp_r0 != 0) {
                sub_DllPoke3Select_000028F0(&self, temp_r0 - 1);
            }
        } else {
            if (sub_DllPoke3Select_000002EC(pad, 2, 0) == 0) {
                var_r0 = 1;
                return var_r0;
            }
            temp_r0_2 = self.m_b4;
            if (temp_r0_2 != 3) {
                if (temp_r0_2 < 2U) {
                    sub_DllPoke3Select_000028F0(&self, temp_r0_2 + 1);
                }
            } else {
                sub_DllPoke3Select_000028F0(&self, 1);
            }
        }
        var_r0 = 0;
    }
    return var_r0;
}
