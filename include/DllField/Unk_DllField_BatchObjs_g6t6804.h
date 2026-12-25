#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_BATCHOBJS_G6T6804_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_BATCHOBJS_G6T6804_H

#include "types.h"

// DllField:0x0007120C: a unit of the table; the flag bytes are set by the game
struct Unk_DllField_0007120C_Unit {
    u8 unk_00[0x38ED];
    u8 m_38ED;  // +0x38ED, set to 1 when arg1 is 0
    u8 m_38EE;  // +0x38EE, set to 1 when arg1 is not 0
};

struct Unk_DllField_0007120C_Table {
    u8 unk_00[0x84];
    Unk_DllField_0007120C_Unit *m_84[3];  // +0x84, three unit pointers
};

struct Unk_DllField_0007120C_Holder {
    u8 unk_00[0x4];
    Unk_DllField_0007120C_Table *m_4;  // +0x4
};

struct Unk_DllField_0007120C_Self {
    u8 unk_00[0x24];
    Unk_DllField_0007120C_Holder *m_24;  // +0x24
};

#endif
