//@flags: fpreg
//! DllSangoStaffroll:0x00003CE4 _ZN37Unk_DllSangoStaffroll_vtable_000066509ScrollOutEv
#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006650.h"

using app::sango_staffroll::StaffrollTextBox;

static inline Vec3InitCopy GetGlobalPos(const nw::lyt::PaneImpl *pane)
{
    Vec3InitCopy pos(0.0f, 0.0f, 0.0f);
    for (; pane != 0; pane = pane->m_parent) {
        pos.x += pane->m_translate.x;
        pos.y += pane->m_translate.y;
        pos.z += pane->m_translate.z;
    }
    return pos;
}

static __forceinline bool IsOut(const StaffrollTextBox *const &text)
{
    {
Vec3InitCopy pos = GetGlobalPos(text->m_upper);
    f32 height = text->m_upper->m_paneSize.y;
    if (pos.y + height * 0.5f < -120.0f || pos.y - height * 0.5f > 120.0f) {
        pos.x += 1.0f;
        pos.y += -1.0f;
        if (pos.y + height * 0.5f < -120.0f || pos.y - height * 0.5f > 120.0f) {
            return true;
        }
    }
    
}
return false;
}

static __forceinline void CheckAllOut(Unk_DllSangoStaffroll_vtable_00006650 *self)
{
    for (s32 i = 0; i < 20; i++) {
        const StaffrollTextBox *text = self->m_texts[i];
        if (text->m_used && !IsOut(text)) {
            return;
        }
    }
    self->m_5c.m_scroll = 2;
    return;
}

static __forceinline bool IsAbove(const StaffrollTextBox *const &text)
{
    Vec3InitCopy pos = GetGlobalPos(text->m_upper);
    f32 height = text->m_upper->m_paneSize.y;
    if (pos.y - height * 0.5f >= 120.0f) {
        return true;
    }
    pos.x += 1.0f;
    pos.y += -1.0f;
    return pos.y - height * 0.5f >= 120.0f;
}

static __forceinline void HideAbove(Unk_DllSangoStaffroll_vtable_00006650 *self)
{
    for (s32 i = 0; i < 20; i++) {
        StaffrollTextBox *text = self->m_texts[i];
        if (text->m_used && IsAbove(text)) {
            self->m_texts[i]->Hide();
        }
    }
}

void Unk_DllSangoStaffroll_vtable_00006650::ScrollOut()
{
    if (m_5a && m_5c.m_scroll == 1) {
        CheckAllOut(this);
    }
    {
        StaffrollTextBox *text;
        for (s32 i = 0; i < 20; i++) {
            text = this->m_texts[i];
            StaffrollTextBox * text_l = text;
            if (text_l->m_used && IsAbove(text_l)) {
                this->m_texts[i]->Hide();
            }
        }
    }
}
