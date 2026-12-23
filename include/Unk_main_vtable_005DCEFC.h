// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCEFC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCEFC_H

#include "types.h"
#include "Unk_main_ProfileLink.h"


// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
class Unk_main_vtable_005DCEFC {
public:
    // inlined into code.bin 00341110
    Unk_main_vtable_005DCEFC(Unk_main_ProfileViewArg *arg) {
        m_4 = arg;
        m_8 = 0;
        m_c.m_layout = 0;
        m_c.m_index = 0;
        m_20 = 0;
        m_14 = 0;
        m_18.m_layout = 0;
        m_18.m_index = 0;
    }
    virtual ~Unk_main_vtable_005DCEFC();  // slots 0,1
    Unk_main_ProfileViewArg *m_4;
    Unk_main_vtable_005DCDF8 *m_8;
    Unk_main_PaneRef m_c;
    Unk_main_vtable_005DCCE8 *m_14;
    Unk_main_PaneRef m_18;
    u8 m_20;
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
