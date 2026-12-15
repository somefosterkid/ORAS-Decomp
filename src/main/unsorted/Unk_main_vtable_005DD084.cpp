#include "Unk_main_vtable_005DD084.h"

//! 0x00349000 Unk_main_vtable_005DD084D1Ev
// D0 (0x00348FBC): pool-load scheduling differs by 4 words, left unmatched
Unk_main_vtable_005DD084::~Unk_main_vtable_005DD084() {
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}
