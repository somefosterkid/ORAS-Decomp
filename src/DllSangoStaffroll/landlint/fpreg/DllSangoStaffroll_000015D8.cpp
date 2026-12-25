//@flags: fpreg
//! DllSangoStaffroll:0x000015D8 sub_DllSangoStaffroll_000015D8
#include "types.h"
#include "DllSangoStaffroll/StaffrollEndTask.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000288.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000370.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000378.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000380.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000388.h"

static __forceinline bool IsEnd(Unk_Staffroll_Roll *p) {
    SeqStepMode *h = p->m_14;
    return h != 0 && sub_DllSangoStaffroll_00000288(h) != 0;
}
static __forceinline void Advance(Unk_Staffroll_Roll *p) {
    if (p->m_98 == 0) {
        if (IsEnd(p)) p->m_98 = 1;
    } else if (p->m_98 == 4) {
        if (IsEnd(p)) p->m_98 = 1;
    }
}
extern "C" void sub_DllSangoStaffroll_000015D8(Unk_Staffroll_EndTask *arg0) {
    if (arg0->m_60 == 0) {
        if (sub_DllSangoStaffroll_00000370() != 0) {
            sub_DllSangoStaffroll_00000378(0, 1);
        }
        sub_DllSangoStaffroll_00000380(arg0->m_50->m_14);
        arg0->m_54 = 1;
        s32 var_r0;
        if (arg0->m_18->m_4 == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 3;
        }
        arg0->m_8c = var_r0;
        arg0->m_90->m_58 = 1;
        arg0->m_90->m_59 = 1;
        arg0->m_90->m_5a = 1;
        arg0->m_88 = 1;
        arg0->m_60 = arg0->m_60 + 1;
    }
    if (arg0->m_99 == 0) {
        u8 temp_r0_2 = arg0->m_98;
        if (temp_r0_2 != 0) {
            s32 temp_r0_3 = sub_DllSangoStaffroll_00000370();
            if ((temp_r0_3 != 0) && (sub_DllSangoStaffroll_00000388() == 0)) {
                arg0->m_99 = 1U;
                Advance(arg0->m_50);
            }
        }
    }
    if (arg0->m_50->m_28 != 0) {
        arg0->m_54 = 0;
        s32 &c = arg0->m_5c;
        s32 n = c;
        arg0->m_60 = 0;
        c = n + 1;
        arg0->m_64 = 0;
    }
}
