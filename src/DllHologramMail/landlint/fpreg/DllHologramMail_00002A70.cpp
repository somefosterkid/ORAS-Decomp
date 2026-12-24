//@flags: fpreg
//! DllHologramMail:0x00002A70 sub_DllHologramMail_00002A70
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "DllHologramMail/Unk_DllHologramMail_EntryList.h"
#include "DllHologramMail/HologramMailTask.h"


extern "C" s32 sub_DllHologramMail_00002A70(Unk_DllHologramMail_vtable_0000F04C *self, u32 id, u32 a2, u32 a3)
{
    switch (self->m_9c) {
    case 0:
        if (self->vf16(id, a2, a3) != 0) {
            self->m_9c = 1;
        }
        break;
    case 1: {
        u8 ids[4] = { 0, 0, 0, 0 };
        for (u32 i = 0; i < static_cast<Unk_DllHologramMail_EntryList *>(self->m_8c)->m_1c; i++) {
            Unk_DllHologramMail_EntryList *list = static_cast<Unk_DllHologramMail_EntryList *>(self->m_8c);
            if (list->m_1c <= i) {
                sub_DllHologramMail_000001F0(0, 0, 0);
            }
            Unk_DllHologramMail_Entry *entry = list->m_c[i];
            if (entry != 0 && entry->m_8 == id) {
                ids[i] = 0;
            }
        }
        if (self->vf19(0, ids[0], ids[1], ids[2], ids[3]) != 0) {
            self->m_9c = 2;
        }
        break;
    }
    case 2:
        if (self->vf17(id) != 0) {
            self->m_9c = 3;
        }
        break;
    case 3:
        self->m_9c = 0;
        return 1;
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
        break;
    }
    return 0;
}
