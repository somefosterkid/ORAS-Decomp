//! DllBattle:0x0000D89C _ZN17Unk_DllBattle_Cmd8StepD89CEPi
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0007A520.h"
#include "DllBattle/sub_DllBattle_0007A56C.h"
#include "DllBattle/sub_DllBattle_0007B2EC.h"
#include "DllBattle/sub_DllBattle_0007B45C.h"

bool Unk_DllBattle_Cmd::StepD89C(int *seq) {
    switch (*seq) {
    case 0:
        sub_DllBattle_0007B45C(m_target);
        (*seq)++;
        break;
    case 1:
        if (sub_DllBattle_0007B2EC(m_target)) {
            (*seq)++;
        }
        break;
    case 2:
        sub_DllBattle_0007A520(&m_msg, 1, 0xBD);
        sub_DllBattle_0007A56C(m_target, &m_msg);
        (*seq)++;
        break;
    case 3:
        if (f_DllBattle_0007B274(m_target)) {
            (*seq)++;
        }
        break;
    default:
        return true;
    }
    return false;
}
