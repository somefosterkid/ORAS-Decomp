//! 0x0044E454 sub_main_0044E454
#include "Unk_MainState.h"
#include "proto/sub_main_00115904.h"
extern "C" s32 sub_main_00117564(void *, u8);
extern "C" s32 data_00630F00[];
static inline s32 Get(Unk_MainStateSub *p, u8 id) { return sub_main_00117564(p->m_04, id); }
static inline bool Is(Unk_MainStateSub *p, u8 id, s32 v) {
    return (u32)(id - 4) <= 10 && Get(p, id) == sub_main_00115904(v);
}
extern "C" s32 sub_main_0044E454(u32 arg0, s32 arg1, s32 arg2) {
    if (data_005F4F88.m_01 != 0) {
        s32 t = data_00630F00[arg0];
        if (t == -1 || t == arg2) {
            if (arg0 >= 11) {
                sub_00126174(0, 0, 0);
                arg0 = 0;
            }
            if (Is(data_005F4F88.m_10, arg0 + 4, arg1))
                return 1;
        }
    }
    return 0;
}
