//! DllStatus:0x00000CD0 _ZN22Unk_DllStatus_ListPage9UpdateCD0Ev
#include "DllStatus/Unk_DllStatus_ListPage.h"
#include "DllStatus/Unk_DllStatus_PageItems.h"

extern "C" void sub_0033C7B0(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void* sub_004C4D44(Unk_DllStatus_PageMenu* menu);
extern "C" void sub_00362B48(void* p, s32 a, s32 b, s32 c);
extern "C" bool sub_004C6A24(void* list, void* input, u32 id);
extern "C" bool sub_DllStatus_00008904(Unk_DllStatus_ListWork* w);
extern Unk_DllStatus_ListRow data_DllStatus_00010434[];

s32 Unk_DllStatus_ListPage::UpdateCD0()
{
    Unk_DllStatus_ListWork*w;
    s32 old;
    void*input;
    u32 row;
    switch (m_34) {
    case 0:
        sub_0033CC58(m_24, 0);
        sub_0033C4D4(m_24, 0xB, 1);
        sub_0033C4D4(m_24, 0xD, 1);
        sub_0033C4D4(m_24, 0x1F, 1);
        sub_0033C4D4(m_24, 0, m_28);
        sub_0033C4D4(m_24, 1, 1);
        sub_0033D590(m_24, 1, 1);
        sub_0033D590(m_24, 0, 1);
        if (m_29) {
            sub_0033D590(m_24, 0xB, 1);
            sub_0033C7B0(m_24, 0xB, 0);
            sub_0033D590(m_24, 0x1F, 1);
            sub_0033C7B0(m_24, 0x1F, 0);
        } else {
            sub_0033D590(m_24, 0xB, 0);
            sub_0033C7B0(m_24, 0xB, 0);
            sub_0033D590(m_24, 0x1F, 0);
            sub_0033C7B0(m_24, 0x1F, 0);
        }
        if (m_18->m_1C8) {
            sub_0033C4D4(m_24, 0x20, 1);
            sub_0033C4D4(m_24, 0x21, 1);
        } else {
            sub_0033C4D4(m_24, 0x20, 0);
            sub_0033C4D4(m_24, 0x21, 0);
        }
        sub_0033D590(m_24, 0xD, 0);
        sub_0033C7B0(m_24, 0xD, 1);
        sub_00362B48(sub_004C4D44(m_24), 0, 0xB0, 0x40);
        sub_0033CA44(m_24, 1);
        sub_0034AF04(m_24);
        m_34++;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        return 1;
    case 1:
        break;
    }
    if (sub_0033CB08(m_24, 0)) {
        m_20 = 2;
        return 1;
    }
    if (sub_0033CB08(m_24, 1)) {
        m_20 = 1;
        return 1;
    }
    if (m_29 && sub_0033CB08(m_24, 0xB)) {
        sub_main_0044FC88(0x60006, 0, -1, 0);
        m_20 = 3;
        return 1;
    }
    if (m_29 && sub_0033CB08(m_24, 0x1F)) {
        sub_main_0044FC88(0x60006, 0, -1, 0);
        m_20 = 4;
        return 1;
    }
    if (sub_004C867C(sub_004C6564(m_10), 0) == 4 && !m_24->IsBusy()) {
        m_20 = 5;
        return 1;
    }
    if (sub_004C867C(sub_004C6564(m_10), 0) == 8 && !m_24->IsBusy()) {
        m_20 = 6;
        return 1;
    }
    if (sub_004C86EC(sub_004C6564(m_10), 0x10, 0) && m_18->m_1C8 && !m_24->IsBusy()) {
        m_18->m_1D0 = 1;
        sub_main_0044FC88(0x60004, 0, -1, 0);
        return (m_2C = data_DllStatus_00010000[16], m_34 = 0, 0);
    }
    if (!(sub_DllStatus_00008904(m_18) && m_18->m_1C8 && !m_24->IsBusy())) {
        return 0;
    }
    w = m_18;
    old = w->m_1B8;
    input = sub_004C6594(w, 0);
    for (row = 0; row < (u32)w->m_1C8; row++) {
        if (sub_004C6A24(w->m_14, input, data_DllStatus_00010434[row].m_0)) {
            goto L16;
        }
    }
    row = 0x2E;
L16:
    ;
    m_18->m_1D0 = 1;
    m_18->m_1B8 = w->m_1B8;
    m_18->Select(row);
    sub_main_0044FC88(0x60004, 0, -1, 0);
    return (m_2C = data_DllStatus_00010000[16], m_34 = 0, 0);
}
