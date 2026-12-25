#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD3E4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD3E4_H

#include "types.h"

class Unk_main_vtable_005DD24C;
class Unk_main_vtable_005DD064;

// RTTI: app::tool::MenuWindowController (made by 0x00351A50, 0x28 bytes in the 32-bit build)
class Unk_main_vtable_005DD3E4 {
public:
    virtual ~Unk_main_vtable_005DD3E4();  // slots 0,1

    void *m_4;
    Unk_main_vtable_005DD24C *m_8;   // the drawer
    Unk_main_vtable_005DD064 *m_c;   // the window that has the input
    u8 m_10;
    u8 m_11;                         // an entry is touched: m_14 and m_18 say which
    Unk_main_vtable_005DD064 *m_14;
    u32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
    u8 m_25;
};

#endif
