//! 0x00459214 sub_main_00459214
#include "types.h"

#include "main/Unk_BoxStorage.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);

static inline void TwinHeld(u32 slot, int kHeld)
{
    if (slot >= kHeld) {
        sub_main_0011F074(0, 0, 0);
    }
}

static inline bool LoadEmpty(Unk_BoxStorage* self, u32 box, u32 slot, Unk_main_vtable_005DE8D4* reader) {
    if (box >= 31) {
        sub_main_0011F074(0, 0, 0);
    }
    TwinHeld(slot, 30);
    reader->Load(&self->m_boxes[box][slot]);
    return sub_004D3078(reader) != 0;
}

extern "C" s32 sub_main_00459214(Unk_BoxStorage* self, u32* box, Unk_main_vtable_005DE8D4* reader, u32* slot) {
    Unk_BoxStorage* h3 = self;
    u32*slot_s = slot;
    u32 endSlot = (u8)*slot_s;
    u32 startBox = (u8)*box;
    Unk_BoxStorage_Config * h8 = h3 -> m_config;
    s32 maxBox = 31;
    bool on1 = (h8 -> m_441 & 0x80) >> 7;
    s32 boxes = h8->m_442;
    if (!on1) {
        maxBox = 30;
    }
    for (s32 n = 0; n < boxes; n++) {
        if (*box >= (u32)boxes) {
            *box = 0;
        }
        for (u32 i = *slot_s; i < 30; i++) {
            u32* h6 = box;
            u32* h1 = h6;
            if (LoadEmpty(h3, *h1, i, reader)) {
                *slot_s = i;
                s32 h0 = 1;
                return h0;
            }
        }
        *slot_s = 0;
        *box += 1;
    }
    *box = startBox;
    for (s32 i = 0; i < (s32)endSlot; i++) {
        Unk_main_vtable_005DE8D4* h4 = reader;
        u32 h7 = *box;
        if (LoadEmpty(h3, h7, i, h4)) {
            *slot_s = i;
            s32 h5 = 1;
            return h5;
        }
    }
    for (; boxes < maxBox; boxes++) {
        for (u32 i = 0; i < 30; i++) {
            s32 h9 = boxes;
            if (LoadEmpty(h3, h9, i, reader)) {
                *box = h9;
                *slot = i;
                return 1;
            }
        }
    }
    sub_00126174(0, 0, 0);
    s32 h2 = 0;
    return h2;
}
