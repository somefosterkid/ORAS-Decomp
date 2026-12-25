//@flags: fpregO2
//! DllHologramMail:0x0000C93C sub_DllHologramMail_0000C93C
#include "types.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"

static __forceinline HmListItem *FindPane(HmList *list, u32 count, s32 id) {
    for (u32 i = 0; i < count; i++) {
        if (list->m_items[i]->m_id == id) {
            return list->m_items[i];
        }
    }
    return 0;
}
extern "C" s32 sub_DllHologramMail_0000C93C(Unk_DllHologramMail_CardListener *cardListener, s32 id2, s32 id3, s32 id4, s32 id5) {
    HmListItem *hmListItem[4];
    s32 i2;
    s32 i3;
    s32 i4;
    s32 value;
    HmList *list2;
    hmListItem[0] = 0;
    hmListItem[1] = 0;
    hmListItem[2] = 0;
    hmListItem[3] = 0;
    Unk_DllHologramMail_Card &self = static_cast<Unk_DllHologramMail_Card &>(*cardListener);
    list2 = self.m_8c;
    u32 count = list2->m_count;
    hmListItem[0] = FindPane(list2, count, id2);
    hmListItem[1] = FindPane(list2, count, id3);
    hmListItem[2] = FindPane(list2, count, id4);
    hmListItem[3] = FindPane(list2, count, id5);
    switch (self.m_98) {
    case 0:
        self.m_bc = 1;
        self.m_98 = 1;
        break;
    case 1:
        for (i2 = 0; i2 < 4; i2++) {
            if (hmListItem[i2] != 0) {
                sub_DllHologramMail_00007B18(hmListItem[i2], 1);
            }
        }
        sub_DllHologramMail_00000388(0x60035, 0, -1, 0);
        self.m_98 = 2;
        break;
    case 2:
        value = 1;
        for (i3 = 0; i3 < 4; i3++) {
            if (hmListItem[i3] != 0) {
                if (sub_DllHologramMail_000060F0(hmListItem[i3]) == 0) {
                    value = 0;
                }
            }
        }
        if (value != 0) {
            for (i4 = 0; i4 < 4; i4++) {
                if (hmListItem[i4] != 0) {
                    sub_DllHologramMail_00007B18(hmListItem[i4], 0xA);
                }
            }
            self.m_98 = 3;
        }
        break;
    case 3:
        self.m_98 = 0;
        return 1;
    }
    return 0;
}
