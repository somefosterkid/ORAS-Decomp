//! DllBattle:0x0003C084 sub_DllBattle_0003C084
#include "types.h"
#include "DllBattle/StateTrace.h"
extern "C" s32 sub_DllBattle_00036604(...);
extern "C" s32 sub_DllBattle_0005C3DC(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0005C618(u8 *);
extern "C" s32 sub_DllBattle_000ABBAC(u8 *, s32);
static __forceinline void SetStep(u32 v) { if (data_DllBattle_00109364.m_step != v) data_DllBattle_00109364.m_step = v; }
extern "C" s32 sub_DllBattle_0003C084(u8 *self) {
    SetStep(0xA76);
        switch (*reinterpret_cast<s32 *>(self + 0xF0)) {
    case 0: {
        s32 r = sub_DllBattle_000ABBAC(*reinterpret_cast<u8 **>(self + 0x190), *reinterpret_cast<s32 *>(self + 0x770));
        if (r == 0) return r;
        sub_DllBattle_00036604(*reinterpret_cast<u8 **>(self + 0x190) + 0xA8);
        ++*reinterpret_cast<s32 *>(self + 0xF0);
    }
    case 1:
        if (sub_DllBattle_0005C618(*reinterpret_cast<u8 **>(self + 0x190)) != 0) {
            u8 *p = *reinterpret_cast<u8 **>(self + 0x190);
            if (p[0xA0] == 0) {
                p[0xA0] = 1;
                sub_DllBattle_0005C3DC(p + 0x5C, p + 0xA1);
                p[8] = 1;
            }
            *reinterpret_cast<s32 *>(self + 0xF0) = 0;
            return 1;
        }
        break;
    }
    return 0;
}
