#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00015EA4_Info.h"

#include "DllBattle/Unk_DllBattle_00015EA4.h"

extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DBF70[6];
extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DBFD0[6];

//! DllBattle:0x00015EA4 f_DllBattle_00015EA4
bool Unk_DllBattle_00015EA4::f_DllBattle_00015EA4(u32* state) {
    Unk_DllBattle_00015EA4_Info* info = m_info;
    u32 s = *state;
    if (s == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_815 = info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*state);
        return false;
    }
    if (s >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DBF70[s])(&m_step)) {
        m_step = 0;
        ++(*state);
    }
    return false;
}

//! DllBattle:0x00016F1C f_DllBattle_00016F1C
bool Unk_DllBattle_00015EA4::f_DllBattle_00016F1C(u32* state) {
    if (*state == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_arr[2] = 0;
        m_arr[3] = 1;
        m_arr[4] = 0;
        m_arr[5] = 1;
        m_815 = m_info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*state);
        return false;
    }
    if (*state >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DBFD0[*state])(&m_step)) {
        m_step = 0;
        ++(*state);
    }
    return false;
}
