//! DllStatus:0x0000A90C sub_DllStatus_0000A90C
#include "types.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
inline void CopyCallback(Unk_DllStatus_vtable_000113BC_Callback &d, const Unk_DllStatus_vtable_000113BC_Callback &s) { d = s; }
inline void SetStateFromRef(StatusTopObj *self, u32 v, const Unk_DllStatus_vtable_000113BC_Callback &next) {
    self->m_90 = v;
    CopyCallback(self->m_80, next);
}
inline void SetPendingSelect(StatusTopObj *self, s8 v) { self->m_70 = v; }
inline void SetStateAfterValue(StatusTopObj *self, Unk_DllStatus_vtable_000113BC_Callback next, u32 v) {
    self->m_90 = v;
    self->m_80 = next;
}
inline void PolySetActive(Unk_DllStatus_vtable_000113BC_Poly *p, bool on) { p->Set4(on); }
inline void LaySetActive(Unk_DllStatus_vtable_00011384 *p, bool on) { p->Unk_DllStatus_vtable_000113A8::m_4 = on; }

extern "C" bool sub_DllStatus_0000A90C(StatusTopObj *self) {
    s32 h2;
    sub_DllStatus_00000200(&self->m_48->m_layout, 0);
    sub_DllStatus_000002B8();
    sub_DllStatus_0000795C(self->m_5c);
    Unk_DllStatus_vtable_000113BC_Child68 *touch = self->m_68;
    sub_DllStatus_00000AB8(touch->m_60);
    if (touch->m_110 && (touch->*touch->m_110)()) {
        touch->m_110 = data_DllStatus_00010000.m_touch;
    }
    sub_DllStatus_0000764C(self->m_58);
    self->m_6c->vf8();
    switch (sub_DllStatus_00000538(sub_DllStatus_00000AC0(self->m_6c))) {
    case 2:
        sub_DllStatus_000001C8(self->m_6c, 0);
        break;
    case 4:
        sub_DllStatus_000001C8(self->m_6c, 1);
        break;
    }
    s32 h1 = 0;
    switch (self->m_90) {
    case 0:
        sub_DllStatus_00007B7C(self->m_5c->m_1c, self->m_78);
        sub_DllStatus_000075AC(self->m_5c, self->m_20.m_8, self->m_20.m_9, self->m_6c, self->m_70);
        StatusPanelHide(self->m_48);
        sub_DllStatus_000001C8(self->m_6c, 1);
        sub_DllStatus_00000AC8(self->m_6c, 0xb, 0x20000, 0);
        sub_DllStatus_00000AC8(self->m_6c, 0xd, 0x20000, 0);
        h2 = (s8)h1;
        sub_DllStatus_00000AC8(self->m_6c, 0x1f, 2, h2);
        PolySetActive(self->m_48, true);
        PolySetActive(self->m_50, false);
        PolySetActive(self->m_5c, true);
        PolySetActive(self->m_68, true);
        PolySetActive(self->m_58, true);
        PolySetActive(self->m_60, false);
        LaySetActive(self->m_4c, false);
        PolySetActive(self->m_64, false);
        self->m_90++;
        break;
    case 1:
        break;
    default:
        sub_DllStatus_00000190(h1, h1, h1);
        return true;
    }
    if (self->m_20.m_24 && sub_DllStatus_00000AD0(self->m_20.m_24)) {
        SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
        return false;
    }
    if (!self->m_5c->m_28->vf7() && sub_DllStatus_00000530(self->m_5c->m_1c->m_1c) == 1) {
        StatusTopMain *main = self->m_58;
        s32 h4 = main->m_40;
        if (h4 != 1) {
            if (main->m_40 == 2) {
                return false;
            }
        } else {
            u8 sel = main->m_41;
            if (self->m_7c != sel) {
                sub_DllStatus_000070C4(self);
                int a = sub_DllStatus_00000330(self->m_78, 2);
                sub_DllStatus_000072B4(self, sel, 1);
                SetStateFromRef(self, 2, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[5], a, sub_DllStatus_00000330(self->m_78, 2)));
                self->m_70 = -1;
            }
            return false;
        }
    }
    u16 id = self->m_5c->m_22;
    if (id == 0) {
        StatusPanelHide(self->m_48);
    } else {
        if (self->m_48->m_1c != id) {
            sub_DllStatus_00009C8C(self->m_48, id);
        }
        StatusPanelShow(self->m_48);
    }
    StatusTopList *list = self->m_5c;
    s32 h3 = 8;
    if (!list->m_2c) {
        s32 h0 = 2;
        switch (list->m_20) {
        case 1:
            sub_DllStatus_000070C4(self);
            SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
            return false;
        case 2:
            sub_DllStatus_000070C4(self);
            SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
            break;
        case 4:
            SetPendingSelect(self, sub_DllStatus_00000458(self->m_5c->m_1c->m_1c, self->m_5c->m_1c->m_88));
            sub_DllStatus_000071F8(self->m_5c, self->m_78);
            SetStateAfterValue(self, data_DllStatus_00010000.m_top[7], 0);
            self->m_88 = data_DllStatus_00010000.m_top[7];
            return false;
        case 5:
            SetPendingSelect(self, sub_DllStatus_00000458(self->m_5c->m_1c->m_1c, self->m_5c->m_1c->m_88));
            sub_DllStatus_000071F8(self->m_5c, self->m_78);
            {
                const Unk_DllStatus_vtable_000113BC_Callback &next = data_DllStatus_00010000.m_top[8];
                self->m_90 = 0;
                CopyCallback(self->m_80, next);
            }
            self->m_70 = -1;
            self->m_88 = data_DllStatus_00010000.m_top[h3];
            break;
        case 8:
            SetPendingSelect(self, sub_DllStatus_00000458(self->m_5c->m_1c->m_1c, self->m_5c->m_1c->m_88));
            sub_DllStatus_000071F8(self->m_5c, self->m_78);
            {
                const Unk_DllStatus_vtable_000113BC_Callback &next = data_DllStatus_00010000.m_top[h3];
                self->m_90 = 0;
                CopyCallback(self->m_80, next);
            }
            self->m_88 = data_DllStatus_00010000.m_top[h3];
            break;
        case 6:
            {
                sub_DllStatus_000070C4(self);
                int a = sub_DllStatus_00000330(self->m_78, 2);
                u8 sel = self->m_74->call28(self->m_7c);
                if (self->m_7c != sel) {
                    sub_DllStatus_000072B4(self, sel, 1);
                }
                SetStateFromRef(self, 0, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[5], a, sub_DllStatus_00000330(self->m_78, h0)));
                self->m_70 = -1;
                return false;
            }
        case 7:
            {
                sub_DllStatus_000070C4(self);
                int a = sub_DllStatus_00000330(self->m_78, 2);
                u8 sel = self->m_74->call20(self->m_7c);
                if (self->m_7c != sel) {
                    sub_DllStatus_000072B4(self, sel, 1);
                }
                SetStateFromRef(self, 0, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[5], a, sub_DllStatus_00000330(self->m_78, 2)));
                self->m_70 = -1;
                break;
            }
        }
    }
    return false;
}
