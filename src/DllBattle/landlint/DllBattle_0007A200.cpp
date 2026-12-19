//! DllBattle:0x0007A200 sub_DllBattle_0007A200
#include "/root/gen6/tmp/g6t861/d/H.h"
extern "C" s32 sub_DllBattle_00000450(s32);
extern "C" s32 sub_DllBattle_00076C38(s32 *, int);
extern "C" s32 *sub_DllBattle_0007A234(s32 *, s32, int, int);
extern "C" s32 *sub_DllBattle_0007A200(s32 *arg0) {
    s32 *self = arg0;
    sub_DllBattle_00076C38(self, 0);
    s32 v = *self;
    sub_DllBattle_00000450(v);
    return sub_DllBattle_0007A234(self, v, 1, 1);
}
