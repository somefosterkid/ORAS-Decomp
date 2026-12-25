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
extern "C" s32 sub_DllHologramMail_0000C93C(Unk_DllHologramMail_CardListener *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    HmListItem *sp0[4];
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r6;
    HmList *temp_ip;
    s32 arg3_l = arg3;
    sp0[0] = 0;
    sp0[1] = 0;
    sp0[2] = 0;
    sp0[3] = 0;
    Unk_DllHologramMail_Card &self = static_cast<Unk_DllHologramMail_Card &>(*arg0);
    temp_ip = self.m_8c;
    u32 count = temp_ip->m_count;
    sp0[0] = FindPane(temp_ip, count, arg1);
    sp0[1] = FindPane(temp_ip, count, arg2);
    sp0[2] = FindPane(temp_ip, count, arg3_l);
    sp0[3] = FindPane(temp_ip, count, arg4);
    temp_r0 = self.m_98;
    switch (temp_r0) {
    case 0:
        self.m_bc = 1;
        self.m_98 = 1;
        break;
    case 1:
        for (var_r4 = 0; var_r4 < 4; var_r4++) {
            if (sp0[var_r4] != 0) {
                sub_DllHologramMail_00007B18(sp0[var_r4], 1);
            }
        }
        sub_DllHologramMail_00000388(0x60035, 0, -1, 0);
        self.m_98 = 2;
        break;
    case 2:
        var_r6 = 1;
        for (var_r4_2 = 0; var_r4_2 < 4; var_r4_2++) {
            if (sp0[var_r4_2] != 0) {
                if (sub_DllHologramMail_000060F0(sp0[var_r4_2]) == 0) {
                    var_r6 = 0;
                }
            }
        }
        if (var_r6 != 0) {
            for (var_r4_3 = 0; var_r4_3 < 4; var_r4_3++) {
                if (sp0[var_r4_3] != 0) {
                    sub_DllHologramMail_00007B18(sp0[var_r4_3], 0xA);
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
