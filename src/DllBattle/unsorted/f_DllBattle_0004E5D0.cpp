#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_0004E5D0_Owned.h"

#include "DllBattle/Unk_DllBattle_0004E5D0.h"

// deletes owned objects for group 0 or group 1 and nulls their pointers
//! DllBattle:0x0004E5D0 f_DllBattle_0004E5D0
void Unk_DllBattle_0004E5D0::f_DllBattle_0004E5D0(u32 mode) {
    switch (mode) {
    case 0:
        if (m_24 != 0) {
            delete m_24;
            m_24 = 0;
        }
        if (m_20 != 0) {
            delete m_20;
            m_20 = 0;
        }
        if (m_1c != 0) {
            delete m_1c;
            m_1c = 0;
        }
        break;
    case 1:
        if (m_28 != 0) {
            delete m_28;
            m_28 = 0;
        }
        if (m_2c != 0) {
            delete m_2c;
            m_2c = 0;
        }
        break;
    }
}
