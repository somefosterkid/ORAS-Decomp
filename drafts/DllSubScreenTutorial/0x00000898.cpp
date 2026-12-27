//@flags: O2
//! DllSubScreenTutorial:0x00000898 sub_DllSubScreenTutorial_00000898
#include "types.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
extern "C" int sub_DllSubScreenTutorial_000001C8(int, int, s32);
extern "C" void sub_DllSubScreenTutorial_00000ED0(Unk_DllSubScreenTutorial_vtable_000022B0 *, int);
extern int data_00002000;

extern "C" u32 sub_DllSubScreenTutorial_00000898(Unk_DllSubScreenTutorial_vtable_000022B0 *param_1, int param_2) {
    Unk_DllSubScreenTutorial_vtable_000022B0 *param_1_s = param_1;
    s32 *base = (s32 *)&data_00002000;
    u8 *tbl = (u8 *)base + 0x8c;
    for (s32 i = 0; i < 3; i++) {
        if (*(s32 *)(tbl + i * 0x1c) == param_2) {
            if (i == 0) {
                sub_DllSubScreenTutorial_00000ED0(param_1, 0);
                u32 a = base[4];
                u32 b = base[5];
                param_1->m_88 = 0;
                param_1->m_7c = a;
                param_1->m_80 = b;
                return 0;
            }
            if (i == 1) {
                param_1->m_9c = 1;
                u32 a = base[6];
                u32 b = base[7];
                param_1->m_88 = 0;
                param_1_s->m_7c = a;
                param_1_s->m_80 = b;
                sub_DllSubScreenTutorial_00000ED0(param_1_s, 0);
                return 0;
            }
            if (i == 2) {
                param_1_s->m_9c = 0;
                u32 a = base[6];
                u32 b = base[7];
                param_1_s->m_88 = 0;
                param_1_s->m_7c = a;
                param_1_s->m_80 = b;
                sub_DllSubScreenTutorial_00000ED0(param_1_s, 0);
                return 0;
            }
            sub_DllSubScreenTutorial_000001C8(0, 0, 0);
        }
    }
    return 1;
}
