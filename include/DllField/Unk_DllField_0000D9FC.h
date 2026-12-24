// What DllField:0x0000D9FC works on: a screen object with three gadgets it shows or hides.
#ifndef UNK_DLLFIELD_0000D9FC_H
#define UNK_DLLFIELD_0000D9FC_H
#include "types.h"

struct Unk_DllField_0000D9FC_Layout;

struct Unk_DllField_0000D9FC_Gadget {
    u8 m_0[0x38ED];
    u8 m_38ED;
};

struct Unk_DllField_0000D9FC_Layout {
    u8 m_0[0x84];
    Unk_DllField_0000D9FC_Gadget *m_84[3];
};

struct Unk_DllField_0000D9FC_Menu {
    u32 m_0;
    Unk_DllField_0000D9FC_Layout *m_4;
    u8 m_8[0x29];
    u8 m_31;  // close requested
    u8 m_32;  // gadgets already flagged
};

struct Unk_DllField_0000D9FC_Owner {
    u8 m_0[0x24];
    Unk_DllField_0000D9FC_Menu *m_24;
};

#endif
