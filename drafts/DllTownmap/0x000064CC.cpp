//@flags: fpreg
//! DllTownmap:0x000064CC sub_DllTownmap_000064CC
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_MapView_0000A594.h"
#include "DllTownmap/sub_DllTownmap_000002C8.h"
extern "C" s32 sub_DllTownmap_00000258(s32);
extern "C" s32 sub_DllTownmap_000002C0(s32);
extern "C" s32 sub_DllTownmap_00005A20(s32, s32);
extern "C" s32 sub_DllTownmap_00005A80(s32, s32);
static __forceinline bool Find(u8 *t, s32 id) {
    bool found = false;
    for (u32 j = 0; j < *(u32 *)(t + 0x6f0); j++) {
        u8 *e = t + j * 0x10;
        if (*(s32 *)(e + 0xb0) == id) {
            if (*(s32 *)(e + 0xbc) != 1) {
                found = true;
            } else {
                return true;
            }
        }
    }
    return found;
}
extern "C" s32 sub_DllTownmap_000064CC(u8 *arg0, s32 arg1) {
    s32 r = sub_DllTownmap_000002C0(*(s32 *)(arg0 + 0x94));
    if (r == 0) {
        return r;
    }
    u32 n = sub_DllTownmap_000002C8(*(void **)(arg0 + 0x94), arg1);
    if (n == 0) {
        sub_DllTownmap_00000210(0, 0, 0);
        return 0;
    }
    for (u32 i = 0; i < n; i++) {
        u16 id = sub_DllTownmap_000002D0(*(void **)(arg0 + 0x94), arg1, i)->m_0;
        u8 t = arg0[0xcc];
        if (t == 2) {
        } else if (t == 3) {
            if (!sub_DllTownmap_00005A80(*(s32 *)(arg0 + 0xb4), sub_DllTownmap_00000258(*(s32 *)(arg0 + 0x94))))
                continue;
        } else if (t == 4) {
            if (!sub_DllTownmap_00005A20(*(s32 *)(arg0 + 0xbc), sub_DllTownmap_00000258(*(s32 *)(arg0 + 0x94))))
                continue;
        } else if (t == 5) {
            if (!Find(*(u8 **)(arg0 + 0xb8), sub_DllTownmap_00000258(*(s32 *)(arg0 + 0x94))))
                continue;
        }
        return 1;
    }
    return 0;
}
