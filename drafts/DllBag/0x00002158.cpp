//@flags: fpreg
//! DllBag:0x00002158 sub_DllBag_00002158
#include "types.h"
#include "DllBag/Unk_sub_DllBag_00002158.h"
extern "C" s32 sub_DllBag_000002C8(u16 item);
extern "C" s32 sub_DllBag_000002D8(void *p, u32 item);
extern "C" s32 sub_DllBag_00000368(void *p, u32 item, s32 kind);
extern "C" s32 sub_DllBag_00000378(void *p);
extern "C" s32 sub_DllBag_00000380(u16 item);

static __forceinline bool IsSpecialItem(u32 item) {
    return item == 0x217 || item == 0x216;
}

static __forceinline bool CanShow5(Unk_DllBag_00002158_Arg0 *self, u32 item) {
    Unk_DllBag_00002158_Part *part = &self->m_8;
    if (sub_DllBag_00000368(self->m_58->m_10, item, 9) != 0) {
        return false;
    }
    if (sub_DllBag_00000380(item) == 0) {
        return false;
    }
    if (IsSpecialItem(item) && part->m_2c == 0) {
        return false;
    }
    return true;
}

static __forceinline bool CanShow6(Unk_DllBag_00002158_Arg0 *self, u32 item) {
    if (sub_DllBag_00000368(self->m_58->m_10, item, 9) != 0) {
        return false;
    }
    if (IsSpecialItem(item)) {
        return false;
    }
    if (sub_DllBag_000002C8(item) != 0) {
        return false;
    }
    return true;
}

extern "C" s32 sub_DllBag_00002158(Unk_DllBag_00002158_Arg0 *self, s32 *out, u16 item) {
    Unk_DllBag_00002158_Part *part = &self->m_8;
    Unk_DllBag_00002158_Work *work = self->m_58;
    s32 count = 0;
    if (part->m_0->m_0 != 5 && sub_DllBag_00000368(work->m_10, item, 0xD) != 0) {
        if ((item == 0x2CE && part->m_2d == 1) || (item == 0x2CF && part->m_2d == 2)) {
            out[count++] = 1;
        } else if (item == 0xD8) {
            if (sub_DllBag_00000378(part->m_0->m_3c) != 0) out[count++] = 3; else out[count++] = 2;
        } else if (item == 0x1D7 && part->m_2e == 1) {
            out[count++] = 4;
        } else {
            out[count++] = 0;
        }
    }
    if (CanShow5(self, item)) {
        out[count++] = 5;
    }
    if (CanShow6(self, item)) {
        out[count++] = 6;
    }
    if (sub_DllBag_00000368(work->m_10, item, 0xA) != 0) {
        out[count++] = sub_DllBag_000002D8(part->m_0->m_34, item) == 0 ? 7 : 8;
    }
    if (sub_DllBag_000002C8(item) != 0) {
        out[count++] = part->m_30 == 0 ? 0xA : 9;
    }
    out[count++] = 0xB;
    return count;
}
