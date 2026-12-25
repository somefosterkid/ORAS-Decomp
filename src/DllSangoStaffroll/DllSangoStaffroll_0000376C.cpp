//! DllSangoStaffroll:0x0000376C sub_DllSangoStaffroll_0000376C
#include "types.h"
#include "DllSangoStaffroll/StaffrollTimers.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000390.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_00000438.h"
#include "DllSangoStaffroll/sub_DllSangoStaffroll_000005C0.h"

static inline void SetState_(s32 *seq, s32 state) {
    seq[0] = state;
    seq[1] = 0;
}
extern "C" void sub_DllSangoStaffroll_0000376C(Unk_StaffrollSoundOwner *staffrollSoundOwner) {
    switch ((u32)staffrollSoundOwner->m_84[0]) {
    case 0:
        if (staffrollSoundOwner->m_84[1] == 1) {
            sub_DllSangoStaffroll_000005C0(0x10034, 0);
            SetState_(staffrollSoundOwner->m_84, 1);
        } else if (staffrollSoundOwner->m_84[1] == 3) {
            sub_DllSangoStaffroll_000005C0(0x100B3, 0);
            SetState_(staffrollSoundOwner->m_84, 4);
        }
        break;
    case 1:
        if (staffrollSoundOwner->m_84[1] == 2) {
            sub_DllSangoStaffroll_000005C0(0x1009A, 0x78);
            SetState_(staffrollSoundOwner->m_84, 2);
        } else if (staffrollSoundOwner->m_84[1] == 6) {
            sub_DllSangoStaffroll_00000438(0x5A);
            SetState_(staffrollSoundOwner->m_84, 3);
        }
        break;
    case 2:
        if (staffrollSoundOwner->m_84[1] == 7) {
            sub_DllSangoStaffroll_00000438(0x5A);
            SetState_(staffrollSoundOwner->m_84, 7);
        }
        break;
    case 3:
        if (staffrollSoundOwner->m_84[1] == 3) {
            sub_DllSangoStaffroll_000005C0(0x100B3, 0);
            SetState_(staffrollSoundOwner->m_84, 4);
        } else if (staffrollSoundOwner->m_84[1] == 4) {
            sub_DllSangoStaffroll_000005C0(0x10067, 0);
            SetState_(staffrollSoundOwner->m_84, 5);
        } else if (staffrollSoundOwner->m_84[1] == 5) {
            sub_DllSangoStaffroll_000005C0(0x1006F, 0);
            SetState_(staffrollSoundOwner->m_84, 6);
        }
        break;
    case 4:
        if (staffrollSoundOwner->m_84[1] == 6) {
            sub_DllSangoStaffroll_00000438(0x5A);
            SetState_(staffrollSoundOwner->m_84, 3);
        }
        break;
    case 5:
        if (staffrollSoundOwner->m_84[1] == 6) {
            sub_DllSangoStaffroll_00000438(0xA);
            SetState_(staffrollSoundOwner->m_84, 3);
        }
        break;
    case 6:
        if (sub_DllSangoStaffroll_00000390() == 0) {
            SetState_(staffrollSoundOwner->m_84, 7);
        }
        break;
    }
}
