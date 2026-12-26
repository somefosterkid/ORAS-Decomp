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
    f32 width = window->m_place4.m_width;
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
    Unk_main_vtable_005DD24C *self_c = self;
    f32 width = MeasureWidth(self_c, button->m_ref.m_window);
    nw::lyt::PaneSize size;
    nw::lyt::Pane *pane = self_c->GetButtonPane(button->m_id);
    if (pane) {
        Unk_main_005DD24C_Button *beside = button->m_14;
        Unk_main_vtable_005DD064 *place = button->m_ref.m_window;
        size.y = pane->m_height;
        size.x = width;
        s32 rows = place->m_24;
        Vec3 pos;
        sub_main_004C5C20(self_c, place, button->m_ref.m_index, rows, width, size.y, &pos, beside);
        SetSize(pane, size.x, size.y);
        pane->SetTranslate(&pos);
        pane->SetVisible(true);
    }
    nw::lyt::Pane *back = self_c->vf14(button->m_id);
    if (back) {
        SetSize(back, size.x, size.y);
        back->SetVisible(true);
    }
    nw::lyt::TextBox *box = self_c->GetTextBox(button->m_id);
    if (box) {
        nw::lyt::Float2 text = { width - 20.0f, box->m_paneSize.y };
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
            const Vec3 &pos = Vec3Init((8.0f - width) * 0.5f, 0.0f, kept1);
            icon->SetTranslate(&pos);
        }
    }
    nw::lyt::Pane *mark = self_c->vf11(button->m_id);
    if (mark) {
        bool visible = button->m_ref.IsMarked();
        f32 x = width * 0.5f - 30.0f;
        Vec3Init pos(x, kept1, kept1);
        mark->SetVisible(visible);
        SetPosition(mark, pos);
    }
}
