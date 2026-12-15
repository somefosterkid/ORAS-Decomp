#ifndef UNK_MAIN_VTABLE_005D4840_H
#define UNK_MAIN_VTABLE_005D4840_H

#include "types.h"

// Class with an empty virtual destructor (slot 0 bx lr, slot 1 deletes); layout from its constructor.
class Unk_main_vtable_005D4840 {
public:
    Unk_main_vtable_005D4840(u32 a1);
    virtual ~Unk_main_vtable_005D4840();

    u32 m_4;
    u8 m_8;
    u32 m_c;
    u32 m_10;
    u8 m_14;
    u32 m_18;
};

#endif
