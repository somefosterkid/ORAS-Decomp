//@flags: fpreg
//! DllStatus:0x0000D8BC _ZN18Unk_DllStatus_Page10UpdateD8BCEv
#include "DllStatus/Unk_DllStatus_PageItems.h"

static inline void SetState(Unk_DllStatus_Page* p, Unk_DllStatus_PageNext n)
{
    p->m_34 = 0;
    p->m_2C = n;
}

s32 Unk_DllStatus_Page::UpdateD8BC()
{
    s32 a;
            s32 pos;
    switch (m_34) {
    case 0:
        sub_0033CC94(m_28, sub_004C6594(m_1C, 0), 0x71);
        {
            void* m = data_DllStatus_00015530[3];
            s32 r_ = sub_004C6944(sub_004C6588(m_1C), 0);
            s32 value = r_;
            sub_00139A34(m, 0x34, r_);
            sub_00362AEC(m_28, value);
        }
        sub_0033CC58(m_28, m_24);
        sub_0033C4D4(m_28, 1, 1);
        sub_0033C4D4(m_28, 0xB, 0);
        sub_0033C4D4(m_28, 0xD, 0);
        sub_0033C4D4(m_28, 0x1F, 0);
        sub_0033C4D4(m_28, 0, 0);
        sub_0033C4D4(m_28, 0x20, 0);
        sub_0033C4D4(m_28, 0x21, 0);
        sub_0033D590(m_28, 1, 1);
        sub_0033D590(m_28, 0, 0);
        sub_0033CA44(m_28, 1);
        sub_0034AF04(m_28);
        m_34++;
    case 1:
        if (sub_0033CB08(m_28, 0)) {
            m_20 = 2;
            return 1;
        }
        if (sub_0033CB08(m_28, 1)) {
            m_1C->m_9C = 0;
            m_22 = 0;
            m_2C = data_DllStatus_00010000[9];
            m_34 = 0;
            return 0;
        }
        if (sub_004C867C(sub_004C6564(m_10), 0) == 4 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_88;
            s32 pos = sub_DllStatus_00000458(m_1C->m_1C, cur) - 1;
            if (pos < 0) {
                pos = 3;
            }
            s32 next = sub_004C5AE0(m_1C->m_1C, pos);
            if (m_1C->m_80[next] == 0) {
                next = cur;
            }
            if (cur != next) {
                SetSelected(m_1C, next);
                {
                    Unk_DllStatus_PageWork* w = m_1C;
                    m_22 = w->m_80[w->m_88];
                }
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (sub_004C867C(sub_004C6564(m_10), 0) == 8 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_88;
            pos = (sub_DllStatus_00000458(m_1C->m_1C, cur) + 1) & 3;
            s32 next = sub_004C5AE0(m_1C->m_1C, pos);
            if (m_1C->m_80[next] == 0) {
                next = cur;
            }
            if (cur != next) {
                SetSelected(m_1C, next);
                m_22 = m_1C->m_80[m_1C->m_88];
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (sub_004C867C(sub_004C6564(m_10), 0) == 2 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            m_20 = 8;
            return 1;
        }
        if (TouchedItem(m_1C) != -1) {
            s32 cur = m_1C->m_88;
            s32 item = TouchedItem(m_1C);
            if (m_1C->m_80[item] != 0) {
                s32 item_in = item;
                if (cur == item_in && m_24 != 0) {
                    SetState(this, data_DllStatus_00010000[12]);
                    ShowItems(m_1C, 1, 0x4C);
                    SetHeld(m_1C, m_1C->m_88);
                } else {
                    SetSelected(m_1C, item_in);
                    m_22 = m_1C->m_80[item_in];
                }
                return 0;
            }
        }
        if (sub_004C5464(m_1C->m_18) && m_24 != 0) {
            s32 item = ReleasedItem(m_1C);
            s32 rhs = m_1C->m_88;
            if (item == rhs) {
                SetHeld(m_1C, item);
                ShowItems(m_1C, 1, 0x4C);
                m_1C->m_9C = 0;
                a = sub_DllStatus_00000210(m_10);
                s32 b = sub_DllStatus_00000220();
                sub_DllStatus_00006FF0(m_1C, b, sub_DllStatus_00000228(a), item);
                m_2C = data_DllStatus_00010000[13];
                m_34 = 0;
                return 0;
            }
            if (m_1C->m_80[item] != 0) {
                SetSelected(m_1C, item);
                m_22 = m_1C->m_80[item];
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (sub_004C86EC(sub_004C6564(m_10), 0x10, 0) && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_88;
            m_22 = m_1C->m_80[cur];
            sub_0034B2E8(m_1C->m_18, cur);
            if (m_24 != 0) {
                SetState(this, data_DllStatus_00010000[12]);
                ShowItems(m_1C, 1, 0x4C);
                SetHeld(m_1C, cur);
            }
        }
        return 0;
    default:
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
}
