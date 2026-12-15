//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (g6t64): this in r5, the loop counter in r4
#include "types.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110.h"

void* sub_00120D7C(void* p);

// gives back everything the object owns
//! DllFieldEventSecretBaseOthersBasePc:0x000016F4 _ZN55Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000021103vf5Ev
u32 Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110::vf5() {
    if (m_238) {
        m_238->vf6();
        m_238 = 0;
    }
    if (m_170) {
        delete m_170;
        m_170 = 0;
    }
    if (m_16c) {
        delete m_16c;
        m_16c = 0;
    }
    int i = 0;
    do {
        if (m_ec[i]) {
            delete m_ec[i];
            m_ec[i] = 0;
        }
        if (m_6c[i]) {
            delete m_6c[i];
            m_6c[i] = 0;
        }
        i++;
    } while (i < 32);
    if (m_68) {
        delete m_68;
        m_68 = 0;
    }
    if (m_64) {
        delete m_64;
        m_64 = 0;
    }
    if (m_60) {
        delete m_60;
        m_60 = 0;
    }
    if (m_5c) {
        operator delete(sub_00120D7C(m_5c));
        m_5c = 0;
    }
    if (m_58) {
        delete m_58;
        m_58 = 0;
    }
    if (m_48) {
        delete m_48;
        m_48 = 0;
    }
    if (m_44) {
        delete m_44;
        m_44 = 0;
    }
    m_obj.sub_00361208();
    return 1;
}
