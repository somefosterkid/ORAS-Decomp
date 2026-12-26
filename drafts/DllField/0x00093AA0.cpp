//@flags: fpreg
//! DllField:0x00093AA0 sub_DllField_00093AA0
#include "types.h"
#include "DllField/Unk_DllField_00093AA0.h"

extern "C" Unk_DllField_Layout* sub_DllField_00000228(Unk_DllField_DetailPanel* self);
extern "C" void sub_DllField_000002B8(Unk_DllField_MsgData* msg, u32 id, Unk_DllField_StrBuf* buf);
extern "C" Unk_DllField_LayoutView* sub_DllField_000003C8(Unk_DllField_Layout* layout, s32 n);
extern "C" Unk_DllField_StrBuf* sub_DllField_00000410(Unk_DllField_Layout* layout, s32 n);
extern "C" void sub_DllField_00000498(Unk_DllField_Layout* layout, s32 n, s32 pane, s32 on);
extern "C" void sub_DllField_00000518(Unk_DllField_DetailPanel* self, s32 n, s32 pane, s32 text);
extern "C" void sub_DllField_00000840(Unk_DllField_DetailPanel* self, s32 n, s32 pane, Unk_DllField_StrBuf* buf);
extern "C" void sub_DllField_00001030(u32 text, s32 a1, u32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_00001238(Unk_DllField_WordSet* words, Unk_DllField_StrBuf* dst, Unk_DllField_StrBuf* src);
extern "C" Unk_DllField_ColorPane* sub_DllField_000012A8(Unk_DllField_LayoutView* view, u32 pane);
extern "C" u32 sub_DllField_00004830(u16 id);
extern "C" u32 sub_DllField_00004838(u16 id);
extern "C" void sub_DllField_00004840(Unk_DllField_Layout* layout, s32 n, u32 pane, const Unk_DllField_Rgba* a, const Unk_DllField_Rgba* b);
extern "C" void sub_DllField_00004848(Unk_DllField_Layout* layout, s32 n, u32 pane, s32 a3, const Unk_DllField_Rgba* c);
extern "C" u32 sub_DllField_00004850(Unk_DllField_Layout* layout);

static inline void GetColors(Unk_DllField_DetailPanel* self, Unk_DllField_Rgba* front, Unk_DllField_Rgba* back)
{
    front->m_word = sub_DllField_000012A8(sub_DllField_000003C8(sub_DllField_00000228(self), 0), 0x10)->m_d8.m_word;
    back->m_word = sub_DllField_000012A8(sub_DllField_000003C8(sub_DllField_00000228(self), 0), 0x10)->m_dc.m_word;
}

static inline void SetPaneColor(Unk_DllField_Layout* layout, s32 n, u32 pane, s32 kind, Unk_DllField_Rgba color)
{
    sub_DllField_00004848(layout, n, pane, kind, &color);
}

static inline void SetAlpha(Unk_DllField_DetailPanel* self, Unk_DllField_Rgba* front, Unk_DllField_Rgba* back, Unk_DllField_Rgba* text)
{
    if (self->m_8e) {
        front->m_c.a = 0xFF;
        back->m_c.a = 0xFF;
    } else {
        text->m_c.a = 0x80;
        front->m_c.a = 0x80;
        back->m_c.a = 0x80;
    }
}

static inline void DrawText(Unk_DllField_DetailPanel* self, s32 n, s32 pane, u16 id)
{
    Unk_DllField_DetailPanel*self_s = self;
    u32 msg = sub_DllField_00004838(id);
    Unk_DllField_StrBuf* src = sub_DllField_00000410(sub_DllField_00000228(self), 0);
    Unk_DllField_StrBuf* dst = sub_DllField_00000410(sub_DllField_00000228(self_s), 1);
    sub_DllField_000002B8(self_s->m_78, msg, src);
    sub_DllField_00001238(self_s->m_80, dst, src);
    sub_DllField_00000840(self_s, n, pane, dst);
}

extern "C" void sub_DllField_00093AA0(Unk_DllField_DetailPanel* self)
{
    if (self->m_8c) {
        if (self->m_88 >= 0) {
            {
                s32 n = 0;
                s32 pane = 0x19;
                u32 msg = sub_DllField_00004830(self->m_88);
                Unk_DllField_StrBuf* buf = sub_DllField_00000410(sub_DllField_00000228(self), 0);
                sub_DllField_000002B8(self->m_74, msg, buf);
                sub_DllField_00000840(self, n, pane, buf);
            }
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x19, 1);
            DrawText(self, 0, 5, self->m_88);
        }
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 2, !self->m_94);
        if (self->m_8d) {
            sub_DllField_00000518(self, 0, 8, 8);
            sub_DllField_00000518(self, 0, 0xA, 9);
            sub_DllField_00000518(self, 0, 0xC, 0xB);
            sub_DllField_00000518(self, 0, 0xE, 0xC);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x3C, 0);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x30, 1);
            sub_DllField_00000518(self, 0, 0x10, 0xD);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x10, 1);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x32, 1);
        } else {
            sub_DllField_00000518(self, 0, 8, 8);
            sub_DllField_00000518(self, 0, 0xA, 9);
            sub_DllField_00000518(self, 0, 0xC, 0xA);
            sub_DllField_00000518(self, 0, 0xE, 0xC);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x3C, 0);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x30, 1);
            sub_DllField_00000518(self, 0, 0x10, 0xD);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x10, 1);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x32, 1);
        }
        {
        Unk_DllField_Rgba front;
        Unk_DllField_Rgba back;
        GetColors(self, &front, &back);
        Unk_DllField_Rgba text;
        text.m_c.r = 0xFF;
        text.m_c.g = 0xFF;
        text.m_c.b = 0xFF;
        text.m_c.a = 0xFF;
        SetAlpha(self, &front, &back, &text);
        sub_DllField_00004840(sub_DllField_00000228(self), 0, 0x10, &front, &back);
        SetPaneColor(sub_DllField_00000228(self), 0, 0x32, 1, text);
        }
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 7, !self->m_94);
        sub_DllField_00000518(self, 0, 0x15, 0xE);
        sub_DllField_00001030(sub_DllField_00004850(sub_DllField_00000228(self)), 0, self->m_90, 2, 1, 1);
        sub_DllField_00000518(self, 0, 0x17, 0xF);
    } else {
        if (self->m_88 >= 0) {
            {
                s32 n = 0;
                s32 pane = 0x19;
                u32 msg = sub_DllField_00004830(self->m_88);
                Unk_DllField_StrBuf* buf = sub_DllField_00000410(sub_DllField_00000228(self), 0);
                sub_DllField_000002B8(self->m_74, msg, buf);
                sub_DllField_00000840(self, n, pane, buf);
            }
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x19, !self->m_94);
            {
                s32 n = 0;
                s32 pane = 5;
                u32 msg = sub_DllField_00004838(self->m_88);
                Unk_DllField_StrBuf* src = sub_DllField_00000410(sub_DllField_00000228(self), 0);
                Unk_DllField_StrBuf* dst = sub_DllField_00000410(sub_DllField_00000228(self), 1);
                sub_DllField_000002B8(self->m_78, msg, src);
                sub_DllField_00001238(self->m_80, dst, src);
                sub_DllField_00000840(self, n, pane, dst);
            }
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 2, !self->m_94);
        } else {
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x19, 0);
            sub_DllField_00000518(self, 0, 5, 2);
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 2, !self->m_94);
        }
        sub_DllField_00000518(self, 0, 8, 3);
        if (self->m_88 >= 0) {
            sub_DllField_00000518(self, 0, 0xA, 5);
        } else {
            sub_DllField_00000518(self, 0, 0xA, 4);
        }
        sub_DllField_00000518(self, 0, 0xC, 6);
        sub_DllField_00000518(self, 0, 0xE, 7);
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x3C, 1);
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x30, 0);
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x10, 0);
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x32, 0);
        sub_DllField_00000498(sub_DllField_00000228(self), 0, 7, !self->m_94);
        sub_DllField_00000518(self, 0, 0x15, 0xE);
        sub_DllField_00001030(sub_DllField_00004850(sub_DllField_00000228(self)), 0, self->m_90, 2, 1, 1);
        sub_DllField_00000518(self, 0, 0x17, 0xF);
    }
}
