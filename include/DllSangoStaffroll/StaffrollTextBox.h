#ifndef DLLSANGOSTAFFROLL_STAFFROLLTEXTBOX_H
#define DLLSANGOSTAFFROLL_STAFFROLLTEXTBOX_H

#include "types.h"
#include "nw/lyt/TextBox.h"
#include <stddef.h>

// The heap the credits allocate from: slot 13 is all the code calls.
class Unk_DllSangoStaffroll_Heap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual u32 v34();
};
extern "C" void* sub_DllSangoStaffroll_00000190(u32 size, Unk_DllSangoStaffroll_Heap* heap);

namespace app {
namespace sango_staffroll {

// One line of the scrolling credits, app::sango_staffroll::StaffrollName::TextBox (vtable 0x00006640):
// the same text in a pane of the upper and one of the lower screen's layout.
class StaffrollTextBox {
public:
    static void* operator new(size_t size, Unk_DllSangoStaffroll_Heap* heap) throw()
    {
        return sub_DllSangoStaffroll_00000190(size, heap);
    }

    StaffrollTextBox(nw::lyt::TextBox* upper, nw::lyt::TextBox* lower)
        : m_upper(upper), m_lower(lower), m_used(0)
    {
        m_upper->m_flag &= ~1;
        m_lower->m_flag &= ~1;
        m_used = 0;
    }
    virtual ~StaffrollTextBox();

    // 0x00004B84
    void Setup(const u16* text, s32 x, s32 offsetX, s32 y, s32 align, u32 fontKind, u32 colorKind);

    void Hide()
    {
        m_upper->SetVisible(false);
        m_lower->SetVisible(false);
        m_used = 0;
    }

    nw::lyt::TextBox* m_upper;  // +0x04, text in the row's colours
    nw::lyt::TextBox* m_lower;  // +0x08, black
    u8 m_used;                  // +0x0C
};

struct StaffrollFont {
    s32 type;  // 0: the system font, 1: the game's font
    u32 width;
    u32 height;
};

struct StaffrollRgb {
    u32 r, g, b;
};

struct StaffrollColor {
    StaffrollRgb top;
    StaffrollRgb bottom;
    StaffrollRgb black;  // the material's two colours
    StaffrollRgb white;
};

}  // namespace sango_staffroll
}  // namespace app

#endif
