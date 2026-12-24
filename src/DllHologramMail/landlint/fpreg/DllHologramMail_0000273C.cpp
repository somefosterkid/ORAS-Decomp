//@flags: fpreg
//! DllHologramMail:0x0000273C sub_DllHologramMail_0000273C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "DllHologramMail/Unk_DllHologramMail_EntryList.h"
#include "DllHologramMail/HologramViewCalls.h"

extern "C" void sub_DllHologramMail_000003A0(Unk_sub_004E812C_Arg0 *obj, int msg);
extern "C" void sub_DllHologramMail_000003A8(Unk_sub_004E812C_Arg0 *obj, int flag);
extern "C" void sub_DllHologramMail_00007830(Unk_DllHologramMail_Entry *entry, int msg, int flag);

static __forceinline Unk_DllHologramMail_Entry *FindEntry(Unk_DllHologramMail_EntryList *list, u32 id)
{
    for (u32 i = 0; i < list->m_1c; i++) {
        if (list->m_c[i]->m_8 == id) {
            return list->m_c[i];
        }
    }
    return 0;
}

static __forceinline void Request(Unk_DllHologramMail_Entry *entry, int &msg, int &flag)
{
    if (sub_DllHologramMail_00000390(entry->m_10)) {
        sub_DllHologramMail_000003A0(entry->m_10, msg);
        sub_DllHologramMail_000003A8(entry->m_10, flag);
    }
    sub_DllHologramMail_00007830(entry, msg, flag);
}

extern "C" s32 sub_DllHologramMail_0000273C(Unk_DllHologramMail_vtable_0000F04C *self, u32 id, u32 kind)
{
    Unk_DllHologramMail_Entry *entry = FindEntry(static_cast<Unk_DllHologramMail_EntryList *>(self->m_8c), id);
    if (entry == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    int msg;
    int flag;
    switch (kind) {
    case 0: msg = 3; flag = 0; Request(entry, msg, flag); break;
    case 1: break;
    case 2: msg = 2; flag = 0; Request(entry, msg, flag); break;
    case 3: msg = 5; flag = 0; Request(entry, msg, flag); break;
    case 4: msg = 6; flag = 0; Request(entry, msg, flag); break;
    case 5: msg = 7; flag = 0; Request(entry, msg, flag); break;
    case 6: msg = 8; flag = 0; Request(entry, msg, flag); break;
    case 7: msg = 9; flag = 0; Request(entry, msg, flag); break;
    case 8: msg = 10; flag = 0; Request(entry, msg, flag); break;
    case 9: msg = 11; flag = 0; Request(entry, msg, flag); break;
    case 10: msg = 12; flag = 0; Request(entry, msg, flag); break;
    case 11: msg = 13; flag = 0; Request(entry, msg, flag); break;
    default: sub_DllHologramMail_000001F0(0, 0, 0); break;
    }
    return 1;
}
