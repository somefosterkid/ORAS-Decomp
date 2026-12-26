//! DllBag:0x0000B004 sub_DllBag_0000B004
#include "types.h"
#include "DllBag/Unk_DllBag_Flow.h"

extern "C" s32 sub_DllBag_000004C0(u32, int, int);
extern "C" u32 sub_DllBag_00000610(void *);
extern "C" s32 sub_DllBag_00000730(void *);
extern "C" s32 sub_DllBag_00000738(void *, int);

extern "C" s32 sub_DllBag_0000B004(Unk_DllBag_Flow *self) {
    if (self->m_20 == 0) {
        Unk_DllBag_FlowChild *child = self->m_24;
        child->vf8();
        switch (self->m_24->m_state) {
        case 0:
            break;
        case 1:
            return 0;
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 2;
        case 5:
            return 1;
        default:
            break;
        }
    }
    self->m_20 = 0;
    switch (sub_DllBag_00000610(self->m_14)) {
    case 1:
        self->m_20 = 1;
        {
            s32 k = sub_DllBag_00000730(self->m_14);
            if (k == 0)
                return 9;
            if (k == 1)
                return 10;
            if (k == 2)
                return 11;
            if (k == 3)
                return 12;
            if (k == 4)
                return 13;
            return 0;
        }
    case 2:
    case 4:
        self->m_20 = 1;
        return 0;
    case 3:
        return 0;
    case 0:
        break;
    default:
        break;
    }
    if (sub_DllBag_000004C0(self->m_c, 0x80, 0) != 0)
        return 8;
    if (sub_DllBag_00000738(self->m_4, 1) != 0)
        return 5;
    if (sub_DllBag_00000738(self->m_4, 2) != 0)
        return 6;
    return 0;
}
