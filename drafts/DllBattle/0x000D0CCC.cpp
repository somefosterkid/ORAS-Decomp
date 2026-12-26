//@flags: O2
//! DllBattle:0x000D0CCC _ZN22Unk_DllBattle_000D0C28D1Ev
#define UNK_MAIN_VTABLE_005E118C_DTOR_OUT_OF_LINE
#include "DllBattle/Unk_DllBattle_000D0AB4.h"
Unk_DllBattle_000D0C28::~Unk_DllBattle_000D0C28() {
    if (m_180 != 0) {
        delete[] m_180;
        m_180 = 0;
    }
}
