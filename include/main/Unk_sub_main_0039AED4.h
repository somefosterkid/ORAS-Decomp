#ifndef UNK_SUB_MAIN_0039AED4_H
#define UNK_SUB_MAIN_0039AED4_H
#include "types.h"
// An object released through its deleting destructor (vtable slot 1).
class Unk_0039AED4_Object {
public:
    virtual ~Unk_0039AED4_Object();
};
struct Unk_0039AED4_Slot {
    f32 m_value;
    u8 m_4;
    u8 m_used;
};
struct Unk_0039AED4_SlotTable {
    Unk_0039AED4_Slot *m_slots;
    u32 m_count;
};
// Array elements point at a base placed 8 bytes into the allocation.
struct Unk_0039AED4_Head {
    u32 m_0;
    u32 m_4;
};
struct Unk_0039AED4_Part {
    u32 m_0;
};
struct Unk_0039AED4_Whole : public Unk_0039AED4_Head, public Unk_0039AED4_Part {};
#endif
