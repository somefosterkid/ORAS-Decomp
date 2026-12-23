#ifndef UNK_MAIN_0030EF88_H
#define UNK_MAIN_0030EF88_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// Guessed layouts: a table of self-relative groups, each with entries whose buffers are released.
struct Unk_main_0030EF88_Heap {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void Free(void *p);
};
struct Unk_main_0030EF88_Entry {
    u8 unk_00[0x18];
    void *m_18;
    u32 m_1c;
    void *m_20;
    u32 m_24;
};
struct Unk_main_0030EF88_Group {
    u32 m_count;
    Unk_RelPtr m_entries;
    u32 m_08;
    Unk_RelPtr m_names;
    u32 m_flags;
    Unk_main_0030EF88_Heap *m_heap;
};
struct Unk_main_0030EF88_Data {
    u8 unk_00[0xc];
    u32 m_count;
    Unk_RelPtr m_groups;
};
struct Unk_main_0030EF88_Handle {
    Unk_main_0030EF88_Data *m_data;
};
#endif
