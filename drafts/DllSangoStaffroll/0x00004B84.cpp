//@flags: fpreg
//! DllSangoStaffroll:0x00004B84 _ZN3app15sango_staffroll16StaffrollTextBox5SetupEPKtiiiijj
#include "types.h"
#include "DllSangoStaffroll/StaffrollTextBox.h"

using namespace app::sango_staffroll;

extern "C" const StaffrollFont data_DllSangoStaffroll_00006078[4];
extern "C" const StaffrollColor data_DllSangoStaffroll_000060A8[4];
extern "C" void sub_DllSangoStaffroll_000001F0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSangoStaffroll_000006B0(nw::lyt::TextBox* box, const u16* text, s32 length);
extern "C" nw::lyt::Material* sub_DllSangoStaffroll_000006B8(nw::lyt::TextBox* box);
extern "C" void* sub_DllSangoStaffroll_000006C0();
extern "C" void* sub_DllSangoStaffroll_000006C8();
extern "C" void sub_DllSangoStaffroll_000006D0(nw::lyt::TextBox* box, void* font);
extern "C" void sub_DllSangoStaffroll_000006D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoStaffroll_000006E0(const u16* text, void* font, s32 c);

static __forceinline bool Ask1(const u32 &colorKind) {
    if (colorKind >= 4) {
        return true;
    }
    return false;
}

void StaffrollTextBox::Setup(const u16* text, s32 x, s32 offsetX, s32 y, s32 align, u32 fontKind, u32 colorKind)
{
    m_used = true;
    sub_DllSangoStaffroll_000006B0(m_upper, text, -1);
    sub_DllSangoStaffroll_000006B0(m_lower, text, -1);
    m_upper->SetVisible(true);
    m_lower->SetVisible(true);
    if (Ask1(colorKind)) {
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    }
    const StaffrollColor& color = data_DllSangoStaffroll_000060A8[colorKind];
    nw::lyt::MaterialColor top(color.top.r, color.top.g, color.top.b, 0xFF);
    nw::lyt::MaterialColor black(color.black.r, color.black.g, color.black.b, 0);
    nw::lyt::MaterialColor white(color.white.r, color.white.g, color.white.b, 0xFF);
    nw::lyt::MaterialColor bottom(color.bottom.r, color.bottom.g, color.bottom.b, 0xFF);
    nw::lyt::MaterialColor shadow(0, 0, 0, 0xFF);
    nw::lyt::MaterialColor lowerBlack(0, 0, 0, 0);
    nw::lyt::MaterialColor lowerWhite(0xFF, 0xFF, 0xFF, 0xFF);
    m_upper->SetTextColor(top, bottom);
    m_lower->SetTextColor(shadow, shadow);
    nw::lyt::Material* material = sub_DllSangoStaffroll_000006B8(m_upper);
    material->SetColor(0, black);
    material->SetColor(1, white);
    material = sub_DllSangoStaffroll_000006B8(m_lower);
    material->SetColor(0, lowerBlack);
    material->SetColor(1, lowerWhite);
    void* font;
    const StaffrollFont *table1 = data_DllSangoStaffroll_00006078;
    switch (table1[fontKind].type) {
    default:
        sub_DllSangoStaffroll_000001F0(0, 0, 0);
    case 0:
        font = sub_DllSangoStaffroll_000006C0();
        break;
    case 1:
        { void* rc = sub_DllSangoStaffroll_000006C8(); font = rc; }
        break;
    }
    sub_DllSangoStaffroll_000006D0(m_upper, font);
    sub_DllSangoStaffroll_000006D0(m_lower, font);
    if (fontKind >= 4) {
        { s32 arg1_0 = 0; s32 arg1_1 = 0; s32 arg1_2 = 0; sub_DllSangoStaffroll_000006D8(arg1_0, arg1_1, arg1_2); }
    }
    const StaffrollFont& info = table1[fontKind];
    nw::lyt::PaneSize size;
    size.x = info.width;
    size.y = info.height;
    m_upper->SetFontSize(size);
    m_lower->SetFontSize(size);
    if (table1[fontKind].type == 1) {
        m_upper->SetCharSpace(1.0f);
        m_lower->SetCharSpace(1.0f);
    }
    m_upper->SetTextPositionV(1);
    m_lower->SetTextPositionV(1);
    m_upper->SetTextPositionH(1);
    m_lower->SetTextPositionH(1);
    s32 width = sub_DllSangoStaffroll_000006E0(text, font, 0);
    s32 left = x + offsetX;
    switch (align) {
    case 0:
        break;
    case 1:
        left += width / 2;
        break;
    case 2:
        left -= width / 2;
        break;
    default:
        { s32 arg1_0 = 0; s32 arg1_1 = 0; s32 arg1_2 = 0; sub_DllSangoStaffroll_000001F0(arg1_0, arg1_1, arg1_2); }
        break;
    }
    Vec3Init pos(left, y, 0.0f);
    m_upper->SetTranslate(pos);
    m_lower->SetTranslate(pos);
}
