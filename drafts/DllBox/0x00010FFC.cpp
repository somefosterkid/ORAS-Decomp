//! DllBox:0x00010FFC sub_DllBox_00010FFC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later

#include "nw_gfx_SceneContext.h"
using nw::gfx::ColorBits;

extern "C" ColorBits *sub_DllBox_00000560(s32, int, s32, int);
extern "C" s32 sub_DllBox_00000568(s32, int, s32, int, ColorBits *);
extern "C" s32 *sub_DllBox_00012938(s32, int);

#include "Unk_main_vtable_005DF560.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;

static inline void SetGray(ColorBits &w, u8 c) {
    w.r = c;
    w.g = c;
    w.b = c;
}

extern "C" void sub_DllBox_00010FFC(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    ColorBits sp4;
    s32 *tbl;
    u32 idx = arg2;
    if (arg2 < 0x1EU) {
        tbl = sub_DllBox_00012938(arg1, 0);
    } else {
        tbl = sub_DllBox_00012938(arg1, 3);
        idx -= 0x1E;
    }
    s32 * ent = tbl + idx * 2;
    ColorBits w = *sub_DllBox_00000560(*(s32 *)(arg0 + 4), 2, *ent, 0);
    if (arg3 != 0) {
        {
            w.r = 0x80;
            w.g = 0x80;
            w.b = 0x80;
        }
    } else {
        {
    w.r = 0;
    w.g = 0;
    w.b = 0;
        }
    }
    sp4 = w;
    ColorBits* a_97 = &sp4;
    sub_DllBox_00000568(*(s32 *)(arg0 + 4), 2, *ent, 0, a_97);
    if (arg3 != 0) {
        w = *sub_DllBox_00000560(*(s32 *)(arg0 + 4), 2, *ent, 1);
        {
            w.r = 0xFF;
            w.g = 0xFF;
            w.b = 0xFF;
        }
        sp4 = w;
        sub_DllBox_00000568(*(s32 *)(arg0 + 4), 2, *ent, 1, &sp4);
    }
}
