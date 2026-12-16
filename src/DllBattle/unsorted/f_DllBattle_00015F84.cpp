#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00015EA4_Info.h"

#include "DllBattle/Unk_DllBattle_00015EA4.h"

extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DC000[6];

//! DllBattle:0x00015F84 f_DllBattle_00015F84
bool Unk_DllBattle_00015EA4::f_DllBattle_00015F84(u32* state) {
    u32* tmp = state;
    Unk_DllBattle_00015EA4_Info*& r_info99 = m_info;
    Unk_DllBattle_00015EA4_Info* info = r_info99;
    u32* tmp2 = tmp;
    if (*tmp2 == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_arr[2] = 0;
        m_arr[3] = 1;
        m_arr[4] = 0;
        m_arr[5] = 1;
        m_815 = info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*tmp2);
        return false;
    }
    if (*state >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DC000[*state])(&m_step)) {
        m_step = 0;
        ++(*tmp2);
    }
    return false;
}
