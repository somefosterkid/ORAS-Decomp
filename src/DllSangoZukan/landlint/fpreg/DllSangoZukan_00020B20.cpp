//@flags: fpreg
//! DllSangoZukan:0x00020B20 sub_DllSangoZukan_00020B20
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00020288.h"
#include "proto/sub_DllSangoZukan_00012D50.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000D08.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000D10.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000D18.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000D20.h"
#include "DllSangoZukan/sub_DllSangoZukan_00014094.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001EA20.h"
#include "DllSangoZukan/sub_DllSangoZukan_00020C80.h"

extern "C" void sub_DllSangoZukan_00020B20(Unk_DllSangoZukan_00020288_Obj *self) {
    if (self->m_660 != 9) {
        sub_DllSangoZukan_00012D50(self);
    }
    Unk_DllSangoZukan_00020288_Link *link = self->m_18;
    if ((link->m_38->m_95 != 0) && (link->m_34->m_e1 != 0)) {
        self->m_668 = 0;
    }
    switch (self->m_65c) {
    default:
        return;
    case 0:
    case 1:
        sub_DllSangoZukan_00000D08(self->m_648, link);
        sub_DllSangoZukan_00000D10(self->m_648);
        if (sub_DllSangoZukan_00000D18(self->m_648) != 0) {
            s32 state;
            s32 result = sub_DllSangoZukan_00000D20(self->m_648);
            switch (result) {
            case 0:
                state = 2;
                self->m_65c = state;
                break;
            case 1:
                state = 3;
                self->m_65c = state;
                break;
            default:
                sub_DllSangoZukan_00014094(self);
                break;
            }
            if (self->m_648 != 0) {
                delete self->m_648;
                self->m_648 = 0;
            }
            if (self->m_64c != 0) {
                delete self->m_64c;
                self->m_64c = 0;
            }
            u32 i = 0;
            do {
                if (self->m_650[i] != 0) {
                    delete self->m_650[i];
                    self->m_650[i] = 0;
                }
                i += 1;
            } while (i < 3U);
            return;
        }
        return;
    case 3:
        if (self->m_660 >= 9) {
            sub_DllSangoZukan_0001EA20(self);
            return;
        }
        return;
    case 2:
        if (self->m_660 >= 9) {
            sub_DllSangoZukan_00020C80(self);
            return;
        }
        return;
    }
}
