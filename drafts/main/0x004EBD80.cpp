//@flags: fpreg
//! 0x004EBD80 sub_main_004EBD80
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_main_004EBD80_Arg0.h"
#include "proto/sub_main_004690A8.h"

extern "C" void sub_00126174(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004EB490(Unk_main_004EBD80_Arg0 *obj, u16 no);
extern "C" u32 sub_main_004EC4D4(u8 *table, s32 index, s32 kind);

static __forceinline void CheckMagic(const Unk_main_004EBD80_Arg0 *obj) {
    if (obj->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
}

static __forceinline u32 GetMode(const Unk_main_004EBD80_Arg0 *obj) {
    CheckMagic(obj);
    return (obj->m_8 << 0x1A) >> 0x1D;
}

static __forceinline s32 GetKind(const Unk_main_004EBD80_Arg0 *obj) {
    switch (GetMode(obj)) {
    case 0:
        break;
    case 1:
        return 0;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return 1;
}

static __forceinline bool IsSet(const Unk_main_004EBD80_Arg0 *obj, u16 no) {
    u16 no_s = no;
    CheckMagic(obj);
    if (no == 0 || no_s > 0x2D1) {
        sub_00126174(0, 0, 0);
        return false;
    }
    const u8 *bits = obj->m_c;
    return (bits[((u16) (no_s - 1)) >> 3] & (1 << (((u16) (no_s - 1)) & 7))) != 0;
}

extern "C" u16 sub_main_004EBD80(Unk_main_004EBD80_Arg0 *obj, u8 *table) {
    CheckMagic(obj);
    if (GetMode(obj) == 1) {
        for (s32 no = 0x2D1; no >= 1; no--) {
            if (sub_main_004EB490(obj, no) || IsSet(obj, no)) {
                return no;
            }
        }
    } else {
        s32 kind = GetKind(obj);
        for (s32 i = sub_main_004690A8(kind) - 1; i >= 1; i--) {
            s32 kind_in1 = kind;
            if (sub_main_004EB490(obj, sub_main_004EC4D4(table, i, kind_in1)) || IsSet(obj, sub_main_004EC4D4(table, i, kind_in1))) {
                return i;
            }
        }
    }
    return 0;
}
