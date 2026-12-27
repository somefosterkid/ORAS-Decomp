#ifndef INCLUDE_DLLPOROCCASE_POROCCASEPROCPARTS_H
#define INCLUDE_DLLPOROCCASE_POROCCASEPROCPARTS_H

// What the case's process owns and releases (DllPorocCase 0xB7E8); names are guesses.
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// two views, released through their deleting destructors
struct PorocCaseViewPair {
    u8 unk_0[0x304];
    Unk_main_vtable_005DCCE8 *m_304;
    Unk_main_vtable_005DCCE8 *m_308;
    ~PorocCaseViewPair() {
        if (m_308) {
            delete m_308;
            m_308 = 0;
        }
        if (m_304) {
            delete m_304;
            m_304 = 0;
        }
    }
};

struct PorocCaseLoader {
    virtual ~PorocCaseLoader();
    s32 m_4;
    s32 m_8;
};

// only its deleting destructor is called here
struct PorocCaseOwned {
    virtual ~PorocCaseOwned();
};

#endif
