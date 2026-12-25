//! DllPoke3Select:0x000047BC sub_DllPoke3Select_000047BC
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllPoke3Select/sub_DllPoke3Select_000002EC.h"
#include "DllPoke3Select/sub_DllPoke3Select_00002A40.h"
#include "DllPoke3Select/sub_DllPoke3Select_000028F0.h"

extern "C" s32 sub_DllPoke3Select_000047BC(Unk_DllPoke3Select_Base74 *listener, Unk_InputPad *pad) {
    s32 result;
    Unk_DllPoke3SelectVtable_00007988 &self = static_cast<Unk_DllPoke3SelectVtable_00007988 &>(*listener);

    if (sub_DllPoke3Select_000002EC(pad, 0x10, 0) != 0) {
        if (self.m_b4 != 3) {
            sub_DllPoke3Select_00002A40(&self, self.m_b4);
        } else {
            sub_DllPoke3Select_000028F0(&self, 1);
        }
        result = 0;
    } else {
        if (sub_DllPoke3Select_000002EC(pad, 1, 0) != 0) {
            if (self.m_b4 == 3) {
                sub_DllPoke3Select_000028F0(&self, 1);
            } else if (self.m_b4 != 0) {
                sub_DllPoke3Select_000028F0(&self, self.m_b4 - 1);
            }
        } else {
            if (sub_DllPoke3Select_000002EC(pad, 2, 0) == 0) {
                result = 1;
                return result;
            }
            if (self.m_b4 != 3) {
                if (self.m_b4 < 2U) {
                    sub_DllPoke3Select_000028F0(&self, self.m_b4 + 1);
                }
            } else {
                sub_DllPoke3Select_000028F0(&self, 1);
            }
        }
        result = 0;
    }
    return result;
}
