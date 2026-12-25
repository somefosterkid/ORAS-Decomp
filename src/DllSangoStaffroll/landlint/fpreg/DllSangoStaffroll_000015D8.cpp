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
extern "C" void sub_DllSangoStaffroll_000015D8(Unk_Staffroll_EndTask *endTask) {
    if (endTask->m_60 == 0) {
        if (sub_DllSangoStaffroll_00000370() != 0) {
            sub_DllSangoStaffroll_00000378(0, 1);
        }
        sub_DllSangoStaffroll_00000380(endTask->m_50->m_14);
        endTask->m_54 = 1;
        s32 value;
        if (endTask->m_18->m_4 == 0) {
            value = 1;
        } else {
            value = 3;
        }
        endTask->m_8c = value;
        endTask->m_90->m_58 = 1;
        endTask->m_90->m_59 = 1;
        endTask->m_90->m_5a = 1;
        endTask->m_88 = 1;
        endTask->m_60 = endTask->m_60 + 1;
    }
    if (endTask->m_99 == 0) {
        u8 value2 = endTask->m_98;
        if (value2 != 0) {
            s32 value3 = sub_DllSangoStaffroll_00000370();
            if ((value3 != 0) && (sub_DllSangoStaffroll_00000388() == 0)) {
                endTask->m_99 = 1U;
                Advance(endTask->m_50);
            }
        }
    }
    if (endTask->m_50->m_28 != 0) {
        endTask->m_54 = 0;
        s32 &c = endTask->m_5c;
        s32 n = c;
        endTask->m_60 = 0;
        c = n + 1;
        endTask->m_64 = 0;
    }
}
