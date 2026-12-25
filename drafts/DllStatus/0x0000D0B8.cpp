//@flags: fpreg
//! DllStatus:0x0000D0B8 _ZN18Unk_DllStatus_Page10UpdateD0B8Ev
#include "DllStatus/Unk_DllStatus_PageItems.h"

static inline u16 ItemAt(Unk_DllStatus_PageWork* w, s32 i)
{
    u16* p = &w->m_80[i];
    return *p;
}

s32 Unk_DllStatus_Page::UpdateD0B8()
{
    s32 item_in;
    switch (m_34) {
    case 0:
        void *t = sub_004C6594(m_1C, 0);
        void * t_in = t;
        sub_0033CC94(m_28, t_in, 0x71);
        {
            void* m = data_DllStatus_00015530[3];
            s32 value = sub_004C6944(sub_004C6588(m_1C), 0);
            sub_00139A34(m, 0x35, value);
            sub_00362AEC(m_28, value);
        }
        sub_0033CC58(m_28, 1);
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
            ShowItems(m_1C, 0, 0x4C);
            m_1C->m_9C = 1;
            m_22 = ItemAt(m_1C, m_1C->m_88);
            m_34 = 0;
            m_2C = data_DllStatus_00010000[10];
            return 0;
        }
        if (sub_004C867C(sub_004C6564(m_10), 0) == 4 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_8C;
            s32 pos = sub_DllStatus_00000458(m_1C->m_1C, cur) - 1;
            if (pos < 0) {
                pos = 3;
            }
            s32 next = sub_004C5AE0(m_1C->m_1C, pos);
            if (m_1C->m_80[next] == 0) {
                next = cur;
            }
            if (next != cur) {
                SetHeld(m_1C, next);
                {
                    Unk_DllStatus_PageWork* w = m_1C;
                    m_22 = w->m_80[w->m_8C];
                }
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (sub_004C867C(sub_004C6564(m_10), 0) == 8 && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_8C;
            s32 pos = (sub_DllStatus_00000458(m_1C->m_1C, cur) + 1) & 3;
            s32 next = sub_004C5AE0(m_1C->m_1C, pos);
            if (m_1C->m_80[next] == 0) {
                next = cur;
            }
            if (cur != next) {
                SetHeld(m_1C, next);
                {
                    Unk_DllStatus_PageWork* w = m_1C;
                    m_22 = w->m_80[w->m_8C];
                }
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (!(!sub_004C5278(m_1C->m_18) && TouchedItem(m_1C) != -1)) {
        } else {
            s32 item = TouchedItem(m_1C);
            u16 id = m_1C->m_80[item];
            s32 sel = m_1C->m_88;
            if (id != 0 && sel != item) {
                sub_0033D590(m_28, 1, 0);
            }
            return 0;
        }
        if (sub_004C5334(m_1C->m_18)) {
            sub_0033D590(m_28, 1, 1);
            return 0;
        }
        if (sub_004C53D0(m_1C->m_18)) {
            s32 item = sub_004C5410(m_1C->m_18);
            s32 cur = m_1C->m_88;
            item_in = item;
            if (m_1C->m_80[item_in] != 0 && cur != item_in) {
                MoveItemB(this, item_in, cur);
            }
            return 0;
        }
        if (sub_004C5464(m_1C->m_18)) {
            s32 item = ReleasedItem(m_1C);
            if (item == m_1C->m_8C) {
                SetSelected(m_1C, item);
                ShowItems(m_1C, 1, 0x4C);
                m_1C->m_9C = 0;
                s32 a = sub_DllStatus_00000210(m_10);
                s32 b = sub_DllStatus_00000220();
                sub_DllStatus_00006FF0(m_1C, b, sub_DllStatus_00000228(a), item);
                return SetNext(data_DllStatus_00010000[13]);
            }
            if (m_1C->m_80[item] != 0) {
                SetHeld(m_1C, item);
                m_22 = m_1C->m_80[item];
                sub_main_0044FC88(0x60004, 0, -1, 0);
            }
            return 0;
        }
        if (sub_004C86EC(sub_004C6564(m_10), 0x10, 0) && !sub_004C5278(m_1C->m_18) && !m_28->IsBusy()) {
            s32 cur = m_1C->m_88;
            s32 held = m_1C->m_8C;
            if (held != cur) {
                MoveItemB(this, cur, held);
            }
        }
        return 0;
    case 2:
        if (sub_004C5BAC(m_1C->m_1C)) {
            m_1C->m_9C = 1;
            m_22 = m_1C->m_80[m_1C->m_88];
            m_2C = data_DllStatus_00010000[10];
            m_34 = 0;
        }
        return 0;
    default:
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
}
