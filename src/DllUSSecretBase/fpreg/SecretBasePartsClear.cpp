//@flags: fpreg
// object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv); a separate object from the
// destructor (0x33B0) that calls it: the game does not inline it there

#include "Unk_DllUSSecretBase_vtable_00012494.h"

// the walking pointer is declared before the for and the counter lives in the for-init: armcc then emits
// 'add r4,r6,#0x3c; mov r5,#0' in that order (an indexed m_3c[i] or a do/while folds them differently)
//! DllUSSecretBase:0x000081C8 _ZN35Unk_DllUSSecretBase_vtable_000124945clearEv
void Unk_DllUSSecretBase_vtable_00012494::clear() {
    if (m_34) { delete m_34; m_34 = 0; }
    if (m_38) { delete m_38; m_38 = 0; }
    Unk_SBPart **p = m_3c;
    for (u32 i = 0; i < 3; i++, p++) {
        if (*p) { delete *p; *p = 0; }
    }
    m_4 = 3;
    m_8 = 0;
    m_c = Vec3Init(0.0f, 0.0f, 0.0f);
    m_30 = 0;
    m_32 = 0;
    m_48 = 0;
}
