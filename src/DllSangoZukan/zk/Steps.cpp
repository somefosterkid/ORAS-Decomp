#include "DllSangoZukan/Unk_StepObject.h"
#include "proto/f_DllSangoZukan_00028A50.h"
#include "proto/f_DllSangoZukan_00000E48.h"


// deletes the owned object, then steps the index on to the next of twelve; always 0
//! DllSangoZukan:0x0000466C f_DllSangoZukan_0000466C
int f_DllSangoZukan_0000466C(Unk_StepObject* p) {
    if (p->m_owned) {
        delete p->m_owned;
        p->m_owned = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// deletes the owned object, then steps the index on to the next of twelve; always 0
//! DllSangoZukan:0x00010860 f_DllSangoZukan_00010860
int f_DllSangoZukan_00010860(Unk_StepOwned4C* p) {
    if (p->m_owned) {
        delete p->m_owned;
        p->m_owned = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// deletes the owned object, then steps the index on to the next of twelve; always 0
//! DllSangoZukan:0x0002737C f_DllSangoZukan_0002737C
int f_DllSangoZukan_0002737C(Unk_StepOwned1C* p) {
    if (p->m_owned) {
        delete p->m_owned;
        p->m_owned = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// deletes the owned object, then steps the index on to the next of twelve; always 0
//! DllSangoZukan:0x00027A38 f_DllSangoZukan_00027A38
int f_DllSangoZukan_00027A38(Unk_StepOwned10* p) {
    if (p->m_owned) {
        delete p->m_owned;
        p->m_owned = 0;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// steps once the helper reports done; returns 1 while it does not
//! DllSangoZukan:0x000279F0 f_DllSangoZukan_000279F0
int f_DllSangoZukan_000279F0(Unk_StepObject* p) {
    if (f_DllSangoZukan_00028A50(p->m_helper10) == 0) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// steps once the helper reports done; returns 1 while it does not
//! DllSangoZukan:0x00027CD8 f_DllSangoZukan_00027CD8
int f_DllSangoZukan_00027CD8(Unk_StepObject* p) {
    if (f_DllSangoZukan_00028A50(p->m_helper14) == 0) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}

// steps once the helper reports done; returns 1 while it does not
//! DllSangoZukan:0x000285F0 f_DllSangoZukan_000285F0
int f_DllSangoZukan_000285F0(Unk_StepObject* p) {
    if (f_DllSangoZukan_00000E48(p->m_helper28) == 0) {
        return 1;
    }
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
