//@flags: fpreg
//! DllBattle:0x0004ED60 sub_DllBattle_0004ED60
#include "types.h"
#include "DllBattle/BtlHandExParam.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" bool sub_DllBattle_000004A8(u16 item, int b);
extern "C" int sub_DllBattle_00050028(void *wk, int b);
extern "C" int sub_DllBattle_00050034(int a);
extern "C" void *sub_DllBattle_0006FCC0(void *wk, int kind, u32 pos);
extern "C" void sub_DllBattle_0006D88C(void *wk, void *param);

static inline bool Check(void *wk, int work) {
    return sub_DllBattle_00071668(0x47) == 0 && sub_DllBattle_000004A8(sub_DllBattle_00071668(0x12), 0) && (sub_DllBattle_00050034(work) || sub_DllBattle_00050028(wk, 1));
}

extern "C" void sub_DllBattle_0004ED60(void *wk, u32 pos, u16 item, s32 arg3, int work) {
    if (sub_DllBattle_00071668(4) == pos && Check(wk, work)) {
        BtlHandEx0B *param = (BtlHandEx0B *)sub_DllBattle_0006FCC0(wk, 0xB, pos);
        param->m_show = 1;
        param->m_4 = item;
        param->m_8 = arg3;
        param->m_c = 0;
        param->m_f = sub_DllBattle_00071668(3);
        sub_DllBattle_0006D88C(wk, param);
    }
}
