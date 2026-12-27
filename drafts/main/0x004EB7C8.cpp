//@flags: fpreg
//! 0x004EB7C8 sub_main_004EB7C8
#include "types.h"
#include "main/Unk_main_004EB7C8.h"
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_00126174(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004EB37C(Unk_main_004EB7C8_Flags *flags, u32 id);
extern "C" Unk_main_004EB7C8_Entry data_0058C4A4[];

static __forceinline s32 FindEntry(u32 id) {
    for (s32 i = 0; data_0058C4A4[i].m_0 != 0; i++) {
        if (data_0058C4A4[i].m_0 == id) {
            return i;
        }
    }
    return -1;
}

static __forceinline bool IsBaseOnly(u32 id, const s32 &base, const s32 &form) {
    s32 index = FindEntry(id);
    if (index != -1 && data_0058C4A4[index].m_4 != 0 && form == 0) {
        return true;
    }
    return (id == 0x19 && form == 0) || base == -1;
}

static __forceinline bool TestBit(const u8 *bits, u16 bit) {
    return (bits[bit >> 3] & (1 << (bit & 7))) != 0;
}

extern "C" s32 sub_main_004EB7C8(Unk_main_004EB7C8_Flags *flags, u32 id, u32 kind, s32 side, s32 form) {
  s32 form_l = form;
    s32 form_c = form_l;
    u32 id_s = id;
    if (flags->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    if (id_s == 0 || id_s > 0x2D1) {
        s32 ret = 0;
        form_l = 0;
        sub_00126174(0, 0, form_l);
        return ret;
    }
    s32 base = sub_main_004EB37C(flags, id_s);
    if (!IsBaseOnly(id, base, form_c)) {
        return TestBit(flags->m_36c[side], base + form_c);
    }
    if (kind == 0) {
        if (side != 0) {
            return TestBit(flags->m_12c, ((u16) (id - 1)));
        }
        return TestBit(flags->m_6c, ((u16) (id - 1)));
    } else if (kind == 1) {
        if (side != 0) {
            return TestBit(flags->m_18c, ((u16) (id - 1)));
        }
        return TestBit(flags->m_cc, ((u16) (id - 1)));
    } else {
        if (side != 0) {
            u32 h0 = id - 1;
            if (TestBit(flags->m_12c, ((u16) (h0))) || TestBit(flags->m_18c, ((u16) (id - 1)))) {
                return 1;
            }
        } else {
            if (TestBit(flags->m_6c, ((u16) (id - 1))) || TestBit(flags->m_cc, ((u16) (id - 1)))) {
                return 1;
            }
        }
    }
    return 0;
}
