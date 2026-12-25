//! DllBattle:0x00009310 _ZN17Unk_DllBattle_Cmd8Step9310EPi
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0007A520.h"
#include "DllBattle/sub_DllBattle_0007A4E8.h"
#include "DllBattle/sub_DllBattle_0007A56C.h"
#include "DllBattle/sub_DllBattle_00077840.h"

bool Unk_DllBattle_Cmd::Step9310(int *seq) {
    int value;
    if ((m_ctx->m_10->m_a8 & 0x100) != 0) {
        return true;
    }
    switch (*seq) {
    case 0:
        sub_DllBattle_0007A520(&m_msg, 1, 0x38);
        sub_DllBattle_0007A4E8(&m_msg, m_90);
        sub_DllBattle_0007A56C(m_target, &m_msg);
        ++*seq;
        break;
    case 1:
        if (f_DllBattle_0007B274(m_target)) {
            value = sub_DllBattle_00077840(m_ctx);
            if (value != 0) {
                sub_DllBattle_0007A520(&m_msg, 1, 0x39);
                sub_DllBattle_0007A4E8(&m_msg, m_90);
                sub_DllBattle_0007A4E8(&m_msg, value);
                sub_DllBattle_0007A56C(m_target, &m_msg);
            }
            ++*seq;
        }
        break;
    case 2:
        if (f_DllBattle_0007B274(m_target)) {
            sub_DllBattle_0007A520(&m_msg, 1, 0x3b);
            sub_DllBattle_0007A4E8(&m_msg, m_90);
            sub_DllBattle_0007A56C(m_target, &m_msg);
            ++*seq;
        }
        break;
    case 3:
        if (f_DllBattle_0007B274(m_target)) {
            ++*seq;
        }
        break;
    default:
        return true;
    }
    return false;
}
