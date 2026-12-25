//@flags: fpreg
//! DllField:0x00093640 sub_DllField_00093640
#include "types.h"
#include "DllField/FieldPartySelect.h"

// CRO import stubs
extern "C" Unk_DllField_Layout* sub_DllField_00000228(Unk_DllField_PartySelect* self);
extern "C" void sub_DllField_00000330(s32 a, s32 b, s32 c);
extern "C" f32 sub_DllField_00000338(Unk_DllField_MemberGauge* gauge, s32 n);
extern "C" s32 sub_DllField_00000358(Unk_DllField_Cursor* cursor);
extern "C" void sub_DllField_00000370(Unk_DllField_Icons* icons, s32 n);
extern "C" void sub_DllField_000003A0(Unk_DllField_Message* message, s32 n);
extern "C" Unk_DllField_Vec2 sub_DllField_00000448(Unk_DllField_Layout* layout, s32 n, s32 pane);
extern "C" Unk_DllField_Rect sub_DllField_00000450(Unk_DllField_Layout* layout, s32 n, s32 pane);
extern "C" void sub_DllField_00000458(Unk_DllField_Layout* layout, s32 n, s32 pane, Unk_DllField_Vec2* size);
extern "C" void sub_DllField_00000498(Unk_DllField_Layout* layout, s32 n, s32 pane, s32 on);
extern "C" void sub_DllField_00000508(Unk_DllField_Layout* layout, s32 a, s32 b, s32 c);
extern "C" void sub_DllField_00000510(Unk_DllField_Layout* layout, s32 a, s32 b, s32 c, s32 d);
extern "C" u32 sub_DllField_000047C0(Unk_DllField_PartySelect* self, s32 n);
extern "C" void sub_DllField_000047C8(Unk_DllField_Heading* heading, u32 text);
extern "C" void sub_DllField_000047D0(Unk_DllField_Writer* writer, u64 id, s32* first, s32* second);
extern "C" void sub_DllField_000047D8(Unk_DllField_Layout* layout, s32 n, u16 pane);
extern "C" void sub_DllField_000047E0(Unk_DllField_Layout* layout, s32 n, u32 anim, s32 mode);

extern const u32 data_DllField_000FC794[];

static inline Unk_DllField_Member* MemberAt(Unk_DllField_PartySelect* self, s32 n)
{
    return &self->m_1d0[n];
}

static __forceinline u32 Call1(Unk_DllField_PartySelect* const &a0, const s32 &a1) { return sub_DllField_000047C0(a0, a1); }
extern "C" void sub_DllField_00093640(Unk_DllField_PartySelect* self, s8 mode)
{
    s32 i;
    self->m_1c1 = mode;
    switch (mode) {
    case 0:
        {
            s32 on = 0;
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x2B, on);
            sub_DllField_000003A0(self->m_1208, 0);
            sub_DllField_000047C8(self->m_9c, sub_DllField_000047C0(self, 0));
            if (sub_DllField_00000358(self->m_a4) > 0) {
                sub_DllField_00000370(self->m_a8, 0);
            }
            for (i = 0; i < 16; i++) {
                self->m_1210[i].m_20 = 0;
                self->m_1210[i].m_1c = 0;
            }
            break;
        }
    case 1:
        {
            s32 on = 1;
            sub_DllField_00000498(sub_DllField_00000228(self), 0, 0x2B, on);
            u8 index = self->m_1c2;
            Unk_DllField_Drag* drag = &self->m_14d0;
            self->m_178 = index;
            drag->m_0 = &MemberAt(self, index)->m_4;
            drag->m_24 = (s32)sub_DllField_00000338(drag->m_0, 0);
            drag->m_20 = 0;
            drag->m_1c = 0;
            Unk_DllField_Layout* layout = sub_DllField_00000228(self);
            {
                {
                    Unk_DllField_Vec2 pos = sub_DllField_00000448(layout, 0, 0xC4);
                    Unk_DllField_Rect rect = sub_DllField_00000450(layout, 0, 0xC4);
                    sub_DllField_00000458(layout, 0, 0xC4, &drag->m_14);
                    s32 rhs = pos.x;
                    drag->m_4.left = rect.left + rhs + 160.0f;
                    drag->m_4.right = rect.right + pos.x + 160.0f;
                    drag->m_4.top = 120.0f - rect.top - pos.y;
                    drag->m_4.bottom = 120.0f - rect.bottom - pos.y;
                }
                drag->m_28 = 1;
            }
            s32 text[2];
            u8 cursor = self->m_1c2;
            sub_DllField_000047D0(self->m_98->m_4, self->m_1d0[cursor].m_0, &text[0], &text[1]);
            Unk_DllField_Layout* panes = sub_DllField_00000228(self);
            for (i = 0; i < 2; i++) {
                sub_DllField_000047D8(panes, 0, text[i]);
                sub_DllField_000047E0(panes, 0, data_DllField_000FC794[i], 4);
            }
            i = 0;
            self->m_88 = i;
            sub_DllField_00000508(sub_DllField_00000228(self), 0, i, 1);
            sub_DllField_00000510(sub_DllField_00000228(self), 0, i, 1, 1);
            sub_DllField_000047C8(self->m_9c, Call1(self, 1));
            if (sub_DllField_00000358(self->m_a4) > 0) {
                sub_DllField_00000370(self->m_a8, 1);
            }
            self->m_120c = 0;
            break;
        }
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
}
