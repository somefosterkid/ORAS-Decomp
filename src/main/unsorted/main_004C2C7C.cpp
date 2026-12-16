//@flags: fpreg
#include "Unk_CopyDesc.h"

//! 0x004C2C7C sub_main_004C2C7C
void sub_main_004C2C7C(Unk_CopyDesc** desc, u32* dst, u32* src) {
    Unk_CopyDesc* d = *desc;
    u32 val;
    switch (d->m_kind) {
    case 0:
    case 1:
        val = *src;
        break;
    case 2:
        *(u8*)dst = *(u8*)src;
        return;
    case 3: {
        u32 skip = d->m_skip;
        if (!(skip & 4)) {
            dst[0] = src[0];
        }
        if (!(skip & 8)) {
            dst[1] = src[1];
        }
        return;
    }
    case 4: {
        u32 skip = d->m_skip;
        if (!(skip & 8)) {
            dst[0] = src[0];
        }
        if (!(skip & 0x10)) {
            dst[1] = src[1];
        }
        if (!(skip & 0x20)) {
            dst[2] = src[2];
        }
        return;
    }
    case 5: {
        Unk_Block32* s = (Unk_Block32*)src;
        Unk_Block32* t = (Unk_Block32*)dst;
        t[0] = s[0];
        t[1] = s[1];
        return;
    }
    case 6: {
        u32 skip = d->m_skip;
        if (!(skip & 0x10)) {
            dst[0] = src[0];
        }
        if (!(skip & 0x20)) {
            dst[1] = src[1];
        }
        if (!(skip & 0x40)) {
            dst[2] = src[2];
        }
        if (!(skip & 0x80)) {
            dst[3] = src[3];
        }
        return;
    }
    case 7: {
        u32 v = *src;
        u32 zero = 0;
        u8* target = v ? (u8*)src + v : 0;
        if (target) {
            val = target - (u8*)dst;
            break;
        }
        *dst = zero;
        return;
    }
    default:
        return;
    }
    *dst = val;
}
