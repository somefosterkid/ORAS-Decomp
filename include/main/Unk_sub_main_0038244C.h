#ifndef UNK_SUB_MAIN_0038244C_H
#define UNK_SUB_MAIN_0038244C_H
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "Unk_main_vtable_005DDBE8.h"

// Names are guesses: only the offsets and the element stride are the game's.
struct Unk_sub_main_0038244C_Source {
    void *m_0;
    Unk_main_vtable_005DE3CC_Poly *m_heap;
};

struct Unk_sub_main_0038244C_Param {
    u8 m_data[0x14];
};

struct Unk_sub_main_0038244C_Set {
    void *m_0;
    s32 m_count;
    Unk_main_vtable_005DDBE8 **m_items;
};
#endif
