//@flags: fpreg
//! 0x003507FC sub_main_003507FC
#include "types.h"
#include "Unk_main_vtable_005DD24C.h"

extern "C" s32 sub_main_00419190(Unk_main_005DD064_Owned *text, nw::lyt::TextBox *box, s32 length);
extern "C" void sub_main_004195F4(nw::lyt::TextBox *box, Unk_main_005DD064_Owned *text, s32 length);
extern "C" void sub_main_004C5C20(Unk_main_vtable_005DD24C *self, Unk_main_vtable_005DD064 *window, u32 index, s32 rows,
                                           f32 width, f32 height, Vec3 *out, Unk_main_005DD24C_Button *beside);

static __forceinline void SetSize(nw::lyt::Pane *pane, f32 width, const f32 &height)
{
    pane->m_width = width;
    pane->m_height = height;
}

static __forceinline void SetPosition(nw::lyt::Pane *pane, const Vec3 &pos)
{
    pane->SetTranslate(&pos);
}

static __forceinline f32 MeasureWidth(Unk_main_vtable_005DD24C *self, Unk_main_vtable_005DD064 *window)
{
    Unk_main_vtable_005DD064 *window_s = window;
    f32 width = window_s->m_place4.m_width;
    for (u32 i = 0, count = window->GetCellCount(); i < count; i++) {
        if (window->IsCellUsed(i)) {
            Unk_main_005DD064_Owned *text = window->GetText(i);
            s32 length = sub_main_00419190(text, self->GetTextBox(i), -1);
            f32 w = length + 20.0f;
            if (width < w) {
                width = w;
            }
        }
    }
    return width;
}

extern "C" void sub_main_003507FC(Unk_main_vtable_005DD24C *self, Unk_main_005DD24C_Button *button)
{
    f32 h1;
    Unk_main_vtable_005DD24C *self_c = self;
    f32 width = MeasureWidth(self_c, button->m_ref.m_window);
    nw::lyt::PaneSize size;
    nw::lyt::Pane *pane = self_c->GetButtonPane(button->m_id);
    if (pane) {
        size.y = pane->m_height;
        Unk_main_vtable_005DD064 *place = button->m_ref.m_window;
        Unk_main_005DD24C_Button *beside = button->m_14;
        size.x = width;
        s32 rows = place->m_24;
        Vec3 pos;
        sub_main_004C5C20(self_c, place, button->m_ref.m_index, rows, width, size.y, &pos, beside);
        SetSize(pane, size.x, size.y);
        pane->SetTranslate(&pos);
        pane->SetVisible(true);
    }
    nw::lyt::Pane *back = self_c->vf14(button->m_id);
    nw::lyt::Pane * h5 = back;
    if (back) {
        SetSize(h5, size.x, size.y);
        back->SetVisible(true);
    }
    nw::lyt::TextBox *box = self_c->GetTextBox(button->m_id);
    nw::lyt::TextBox * h0 = box;
    if (box) {
        nw::lyt::Float2 text = { width - 20.0f, h0->m_paneSize.y };
        static_cast<nw::lyt::Float2 &>(box->m_paneSize) = text;
        box->SetVisible(true);
        sub_main_004195F4(box, button->m_ref.GetText(), -1);
    }
    nw::lyt::Pane *icon = self_c->vf10(button->m_id);
    f32 kept1 = 0.0f;
    if (icon) {
        bool visible = button->m_ref.HasIcon();
        icon->SetVisible(visible);
        {
            f32 h3 = 0.5f;
            f32 h4 = 0.0f;
            const Vec3 &pos = Vec3Init((8.0f - width) * h3, h4, kept1);
            icon->SetTranslate(&pos);
        }
    }
    back = self_c->vf11(button->m_id);
    f32 h2 = kept1;
    if (back) {
        bool visible = button->m_ref.IsMarked();
        f32 h6 = 0.5f;
        h1 = width;
        f32 x = h1 * h6 - 30.0f;
        Vec3Init pos(x, h2, h2);
        back->SetVisible(visible);
        SetPosition(back, pos);
    }
}
