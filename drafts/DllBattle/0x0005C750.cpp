//! DllBattle:0x0005C750 sub_DllBattle_0005C750
#include "types.h"
#include "DllBattle/Unk_DllBattle_0005C750.h"
#include "proto/sub_DllBattle_00000828.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
extern "C" s32 sub_DllBattle_00001780(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllBattle_00001218(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllBattle_00001838(Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_00001840(void *, s32, Unk_DllBattle_0005C750_Info *, Unk_DllBattle_0005C750_Info *);

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsTarget(Unk_DllBattle_0005C750_Param *p) {
    return p != 0 && p->m_c != 0 && sub_DllBattle_00000828(p->m_0, 2) == 0 && !IsDead(p);
}

static __forceinline void SetInfo(Unk_DllBattle_0005C750_Info *info, Unk_DllBattle_0005C750_Param *p) {
    info->m_0 = p->m_c;
    info->m_2 = p->m_153;
    info->m_3 = sub_DllBattle_00001780(p->m_0);
    info->m_4 = sub_DllBattle_00001218(p->m_0);
    info->m_5 = 0;
    info->m_8 = sub_DllBattle_00001838(p->m_0);
}

static __forceinline bool Ask1(Unk_DllBattle_0005C750_Param *arg3) {
    if (IsTarget(arg3)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_0005C750(Unk_DllBattle_0005C750_Arg0 *arg0, u32 arg1, Unk_DllBattle_0005C750_Param *arg2, Unk_DllBattle_0005C750_Param *arg3) {
    Unk_DllBattle_0005C750_Arg0 * arg0_in = arg0;
    Unk_DllBattle_0005C750_Arg0 *arg0_in_s = arg0_in;
    if (arg0_in->m_10->m_20c != 0 && arg0_in->m_10->m_210 != -1) {
        Unk_DllBattle_0005C750_Param * arg2_in = arg2;
        for (s32 i = 0; i < 2; i++) {
            if (arg0_in->m_10->m_212[i] == arg1) {
                Unk_DllBattle_0005C750_Info info0;
                Unk_DllBattle_0005C750_Info info1;
                Unk_DllBattle_0005C750_Info *p1 = 0;
                Unk_DllBattle_0005C750_Info *p0 = 0;
                if (IsTarget(arg2_in)) {
                    SetInfo(&info0, arg2_in);
                    p0 = &info0;
                }
                if (Ask1(arg3)) {
                    SetInfo(&info1, arg3);
                    p1 = &info1;
                }
                sub_DllBattle_00001840(arg0_in_s->m_10->m_20c, arg0_in_s->m_10->m_210, p0, p1);
            }
        }
    }
}
