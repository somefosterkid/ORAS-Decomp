//@flags: fpreg
//! DllStatus:0x0000B140 sub_DllStatus_0000B140
#include "types.h"
#include "DllStatus/StatusTopOps.h"

extern "C" {
void sub_DllStatus_00002078(Unk_DllStatus_ListPage *list);
void *sub_DllStatus_000003C8(Unk_main_vtable_005DD480 *layout);
void sub_DllStatus_000005D8(void *a, void *h, u32 id);
void sub_DllStatus_000005E0(void *a, void *h, u32 id);
void sub_DllStatus_0000A17C(Unk_DllStatus_vtable_00011384 *view, Unk_main_vtable_005DE89C *input);
}

static inline Unk_main_vtable_005DD480 *Layout(Unk_DllStatus_vtable_00011384 *view) {
    Unk_main_vtable_005DD480 &layout = *view;
    return &layout;
}

static inline void *FindRoot(Unk_DllStatus_vtable_00011384 *view) {
    return sub_DllStatus_00000200(Layout(view), 0);
}

static inline void ShowView(Unk_DllStatus_vtable_00011384 *view) {
    void *h = FindRoot(view);
    sub_DllStatus_000005D8(sub_DllStatus_000003C8(Layout(view)), h, 4);
}

static inline void HideView(Unk_DllStatus_vtable_00011384 *view) {
    void *h = FindRoot(view);
    sub_DllStatus_000005E0(sub_DllStatus_000003C8(Layout(view)), h, 4);
}

inline void SetStateAfterValue(StatusTopObj *self, Unk_DllStatus_vtable_000113BC_Callback next, u32 v) {
    self->m_90 = v;
    self->m_80 = next;
}

inline void PolySetActive(Unk_DllStatus_vtable_000113BC_Poly *p, bool on) { p->m_4 = on; }
inline void LaySetActive(Unk_DllStatus_vtable_00011384 *p, const bool &on) { p->Unk_DllStatus_vtable_000113A8::m_4 = on ? 1 : 0; }

static inline s32 SelectedEntry(const Unk_DllStatus_ListWork *work) {
    return work->m_FC[work->m_1B8];
}

inline void SetStateAndReturn(StatusTopObj *self, Unk_DllStatus_vtable_000113BC_Callback next) {
    SetStateAfterValue(self, next, 0);
}

static __forceinline void OpenList(Unk_DllStatus_ListPage *list, Unk_DllStatus_vtable_000113F8 *menu, s8 kind) {
    list->m_24 = menu;
    list->m_20 = 0;
    list->m_28 = kind;
    list->m_state = data_DllStatus_00010000.m_list;
    list->m_34 = 0;
}

extern "C" bool sub_DllStatus_0000B140(StatusTopObj *self) {
    sub_DllStatus_00000200(Layout(self->m_4c), 0);
    sub_DllStatus_000002B8();
    sub_DllStatus_00002078(self->m_60);
    Unk_DllStatus_vtable_000113BC_Child68 *child = self->m_68;
    sub_DllStatus_00000AB8(child->m_60);
    if (child->m_110) {
        if ((child->*child->m_110)()) {
            child->m_110 = data_DllStatus_00010000.m_touch;
        }
    }
    sub_DllStatus_0000764C(self->m_58);
    self->m_6c->vf8();
    int r = sub_DllStatus_00000538(sub_DllStatus_00000AC0(self->m_6c));
    if (r == 2) {
        sub_DllStatus_000001C8(self->m_6c, 0);
    } else if (r == 4) {
        sub_DllStatus_000001C8(self->m_6c, 1);
    }
    switch (self->m_90) {
    default:
        sub_DllStatus_00000190(0, 0, 0);
        return true;
    case 0:
        OpenList(self->m_60, self->m_6c, self->m_20.m_9);
        ShowView(self->m_4c);
        sub_DllStatus_000001C8(self->m_6c, 1);
        sub_DllStatus_00000AC8(self->m_6c, 0xB, 0x20000, 0);
        sub_DllStatus_00000AC8(self->m_6c, 0xD, 0x20000, 0);
        sub_DllStatus_00000AC8(self->m_6c, 0x1F, 1, 0);
        PolySetActive(self->m_68, true);
        PolySetActive(self->m_58, true);
        PolySetActive(self->m_60, true);
        LaySetActive(self->m_4c, true);
        PolySetActive(self->m_5c, false);
        PolySetActive(self->m_48, false);
        PolySetActive(self->m_64, false);
        PolySetActive(self->m_50, false);
        self->m_90++;
    case 1:
        break;
    }
    if (self->m_20.m_24 && sub_DllStatus_00000AD0(self->m_20.m_24)) {
        SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
        return false;
    }
    if (!self->m_60->m_24->vf7() && self->m_58->m_40 == 1) {
        u8 selected = self->m_58->m_41;
        if (self->m_7c != selected) {
            sub_DllStatus_000070C4(self);
            int key = sub_DllStatus_00000330(self->m_78, 2);
            sub_DllStatus_000072B4(self, selected, 1);
            SetStateAfterValue(self, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[7], key, sub_DllStatus_00000330(self->m_78, 2)), 0);
        }
        return false;
    }
    if (self->m_60->m_state == 0) {
        switch (self->m_60->m_20) {
        case 1:
            sub_DllStatus_000070C4(self);
            SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
            return false;
        case 2:
            sub_DllStatus_000070C4(self);
            SetStateAfterValue(self, data_DllStatus_00010000.m_top[6], 0);
            return false;
        case 3:
            SetStateAndReturn(self, data_DllStatus_00010000.m_top[5]);
            self->m_70 = -1;
            self->m_88 = data_DllStatus_00010000.m_top[5];
            return false;
        case 4:
            SetStateAndReturn(self, data_DllStatus_00010000.m_top[8]);
            self->m_70 = -1;
            self->m_88 = data_DllStatus_00010000.m_top[8];
            return false;
        case 5:
            {
                sub_DllStatus_000070C4(self);
                int key = sub_DllStatus_00000330(self->m_78, 2);
                u8 v = self->m_74->call28(self->m_7c);
                if (self->m_7c != v) {
                    sub_DllStatus_000072B4(self, v, 1);
                }
                SetStateAfterValue(self, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[7], key, sub_DllStatus_00000330(self->m_78, 2)), 0);
                return false;
            }
        case 6:
            {
                sub_DllStatus_000070C4(self);
                int key = sub_DllStatus_00000330(self->m_78, 2);
                u8 v = self->m_74->call20(self->m_7c);
                if (self->m_7c != v) {
                    sub_DllStatus_000072B4(self, v, 1);
                }
                SetStateAfterValue(self, sub_DllStatus_00007A18(self, data_DllStatus_00010000.m_top[7], key, sub_DllStatus_00000330(self->m_78, 2)), 0);
                return false;
            }
        }
    }
    if (!(self->m_60->m_state == &Unk_DllStatus_ListPage::UpdateCD0) && SelectedEntry(self->m_60->m_18) != 0x2E) {
        sub_DllStatus_0000A17C(self->m_4c, self->m_78);
        HideView(self->m_4c);
    } else {
        ShowView(self->m_4c);
    }
    return false;
}
