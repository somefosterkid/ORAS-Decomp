#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005DE86C_ITEM_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005DE86C_ITEM_H

// element of the pointer array at Unk_main_vtable_005DE86C::m_4 (deleted through its vtable slot 1)
#include "types.h"
struct Unk_main_vtable_005DE86C_Item {
    virtual ~Unk_main_vtable_005DE86C_Item();
    u16 m_4;   // +0x4, the key the cache searches for
    void *m_8; // +0x8, 0x30 bytes of data (copied by sub_main_004D06FC)
    u16 GetM4() const;  // out of line: armlink inlined it at the calls (src/main/removed/)
};
#endif
