//@flags: fpregO2
//! DllHologramMail:0x00002520 sub_DllHologramMail_00002520
#include "types.h"
#include "DllHologramMail/HmList.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
static __forceinline HmListItem *Find(HmList *list, u32 count, s32 id) {
    for (u32 i = 0; i < count; i++) {
        if (list->m_items[i]->m_id == id) {
            return list->m_items[i];
        }
    }
    return 0;
}
extern "C" s32 sub_DllHologramMail_00002520(Unk_DllHologramMail_vtable_0000F04C *object, s32 id2, s32 id3, s32 id4, s32 id5) {
    HmListItem *items[4];
    items[0] = 0;
    items[1] = 0;
    items[2] = 0;
    items[3] = 0;
    s32 i;
    HmList *list = static_cast<HmList *>(object->m_8c);
    u32 count = list->m_count;
    items[0] = Find(list, count, id2);
    items[1] = Find(list, count, id3);
    items[2] = Find(list, count, id4);
    items[3] = Find(list, count, id5);
    switch (object->m_98) {
    case 0:
        object->m_bc = 1;
        object->m_98 = 1;
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            if (items[i] != 0) sub_DllHologramMail_00007B18(items[i], 1);
        }
        sub_DllHologramMail_00000388(0x60035, 0, -1, 0);
        object->m_98 = 2;
        break;
    case 2: {
        s32 done = 1;
        for (i = 0; i < 4; i++) {
            if (items[i] != 0 && sub_DllHologramMail_000060F0(items[i]) == 0) done = 0;
        }
        if (done != 0) {
            for (i = 0; i < 4; i++) {
                if (items[i] != 0) sub_DllHologramMail_00007B18(items[i], 0xA);
            }
            object->m_98 = 3;
        }
        break;
    }
    case 3:
        object->m_98 = 0;
        return 1;
    }
    return 0;
}
