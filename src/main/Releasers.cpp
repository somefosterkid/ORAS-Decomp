#include "Unk_Releasable.h"

int sub_0013F8DC();

//! 0x0011C758 _ZN14Unk_Releaser1010TryReleaseEv
bool Unk_Releaser10::TryRelease()
{
    if (m_10 == 0)
        return true;
    if (sub_0013F8DC() != 0)
        return false;
    if (m_10 != 0)
        m_10->vf1();
    m_10 = 0;
    m_14 = 0;
    return true;
}

//! 0x00111EB8 _ZN15Unk_Releaser64410TryReleaseEv
bool Unk_Releaser644::TryRelease()
{
    bool r = true;
    if (m_644 != 0) {
        if (sub_0013F8DC() != 0)
            return false;
        if (m_644 != 0)
            m_644->vf1();
        m_644 = 0;
    }
    return r;
}
