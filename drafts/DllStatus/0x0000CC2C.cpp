//! DllStatus:0x0000CC2C _ZN18Unk_DllStatus_Page10UpdateCC2CEv
//@flags: fpreg
#include "DllStatus/Unk_DllStatus_Page.h"
#include "proto/sub_004C5278.h"
#include "proto/sub_004C6594.h"
#include "proto/sub_main_0044FC88.h"

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void sub_0033CC58(Unk_DllStatus_PageMenu* menu, s32 on);
extern "C" void sub_0033C4D4(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_0033D590(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void sub_0033C7B0(Unk_DllStatus_PageMenu* menu, s32 id, s32 on);
extern "C" void* sub_004C4D44(Unk_DllStatus_PageMenu* menu);
extern "C" void sub_00362B48(void* p, s32 a, s32 b, s32 c);
extern "C" void sub_0033CA44(Unk_DllStatus_PageMenu* menu, s32 on);
extern "C" void sub_0034AF04(Unk_DllStatus_PageMenu* menu);
extern "C" bool sub_0033CB08(Unk_DllStatus_PageMenu* menu, s32 id);
extern "C" void* sub_004C6564(void* input);
extern "C" s32 sub_004C867C(void* p, s32 a);
extern "C" bool sub_004C86EC(void* p, s32 a, s32 b);
extern "C" void* sub_004C6588(void* p);
extern "C" s32 sub_004C6BA0(void* a, void* b, s32 c, s32 d);
extern "C" void sub_0034B2E8(void* p, s32 item);
extern const Unk_DllStatus_PageNext data_DllStatus_00010000[];

static inline s32 TouchedItem(Unk_DllStatus_PageWork* w)
{
    void* a = sub_004C6594(w, 0);
    switch (sub_004C6BA0(sub_004C6588(w), a, 0x78, 0)) {
    case 0xC:
        return 0;
    case 0x10:
        return 1;
    case 0x20:
        return 2;
    case 0x30:
        return 3;
    }
    return -1;
}

s32 Unk_DllStatus_Page::UpdateCC2C()
{
    switch (m_34) {
    case 0:
        sub_0033CC58(m_28, 0);
        sub_0033C4D4(m_28, 0xB, 1);
        sub_0033C4D4(m_28, 0xD, 1);
        sub_0033C4D4(m_28, 0x1F, 1);
        sub_0033C4D4(m_28, 1, 1);
        sub_0033C4D4(m_28, 0, m_25);
        sub_0033C4D4(m_28, 0x20, 1);
        sub_0033C4D4(m_28, 0x21, 1);
        sub_0033D590(m_28, 1, 1);
        sub_0033D590(m_28, 0, 1);
        sub_0033D590(m_28, 0xB, 0);
        sub_0033C7B0(m_28, 0xB, 1);
        sub_0033D590(m_28, 0xD, 1);
        sub_0033C7B0(m_28, 0xD, 0);
        sub_0033D590(m_28, 0x1F, 1);
        sub_0033C7B0(m_28, 0x1F, 0);
        sub_00362B48(sub_004C4D44(m_28), 0, 0xB0, 0x3F);
        sub_0033CA44(m_28, 1);
        sub_0034AF04(m_28);
        m_34++;
    case 1:
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
    if (sub_0033CB08(m_28, 0)) {
        m_20 = 2;
        return 1;
    }
    if (sub_0033CB08(m_28, 1)) {
        m_20 = 1;
        return 1;
    }
    if (sub_0033CB08(m_28, 0xD)) {
        sub_main_0044FC88(0x60006, 0, -1, 0);
        m_20 = 4;
        return 1;
    }
    if (sub_0033CB08(m_28, 0x1F)) {
        sub_main_0044FC88(0x60006, 0, -1, 0);
        m_20 = 5;
        return 1;
    }
    if (sub_004C867C(sub_004C6564(m_10), 0) == 4 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
        m_20 = 6;
        return 1;
    }
    if (sub_004C867C(sub_004C6564(m_10), 0) == 8 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
        m_20 = 7;
        return 1;
    }
    if (sub_004C86EC(sub_004C6564(m_10), 0x10, 0) && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
        m_1C->m_9C = 1;
        Unk_DllStatus_PageWork* w = m_1C;
        s32 cur = w->m_88;
        m_22 = w->m_80[cur];
        sub_0034B2E8(w->m_18, cur);
        Unk_DllStatus_PageNext held1 = data_DllStatus_00010000[10];
        return SetNext(held1);
    }
    if (TouchedItem(m_1C) != -1 && !m_28->IsBusy()) {
        s32 item = TouchedItem(m_1C);
        if (m_1C->m_80[item] != 0) {
            if (m_1C->m_88 != item) {
                m_1C->m_88 = item;
            }
            m_1C->m_9C = 1;
            s32 ret = 0;
            m_22 = m_1C->m_80[item];
            m_34 = 0;
            m_2C = data_DllStatus_00010000[10];
            return (s16)ret;
        }
    }
    return 0;
}
