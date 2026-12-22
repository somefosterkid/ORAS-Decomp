//! DllSubScreenTutorial:0x00000C78 sub_DllSubScreenTutorial_00000C78
#include "types.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000280.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000288.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000290.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0_98.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSubScreenTutorial_000001C8(u32 a, u32 b, u32 c);



extern "C" s32 sub_DllSubScreenTutorial_00000298(void *, int, int, int);
extern "C" s32 sub_DllSubScreenTutorial_00000D70(u8 *, s8);






extern "C" void sub_DllSubScreenTutorial_00000C78(Unk_DllSubScreenTutorial_vtable_000022B0 *arg0, u32 arg1) {
    if ((u32) arg0->m_90 <= arg1) {
        sub_DllSubScreenTutorial_000001C8(0, 0, 0);
    }
    sub_DllSubScreenTutorial_00000280(arg0->m_5c, 1, 4, arg0->m_98[arg1].m_0);
    sub_DllSubScreenTutorial_00000280(arg0->m_5c, 1, 8, arg0->m_98[arg1].m_4);
    sub_DllSubScreenTutorial_00000288(arg0->m_5c, 0, 0x2C, 1, arg0->m_98[arg1].m_8);
    sub_DllSubScreenTutorial_00000290(arg0->m_5c, 0, (arg0->m_8c + 1), 1, 0, 1);
    sub_DllSubScreenTutorial_00000290(arg0->m_5c, 1, arg0->m_90, 1, 1, 1);
    sub_DllSubScreenTutorial_00000298(arg0->m_5c, 1, 0xA, 0x12);
    sub_DllSubScreenTutorial_00000D70((u8 *)arg0, arg0->m_9d);
}
