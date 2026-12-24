//@flags: fpreg
//! DllStatus:0x00008440 sub_DllStatus_00008440
#include "types.h"
#include "DllStatus/Unk_DllStatus_TextStyle_00008440.h"
#include "DllStatus/StatusTopOps.h"

extern "C" Unk_DllStatus_PaneHolder_00008440 *sub_DllStatus_00000288(void *layout, u32 id);
extern "C" void sub_DllStatus_00000898(Unk_DllStatus_TextSetting_00008440 *out, void *data, u32 msg);
extern "C" Unk_DllStatus_TextStyle_00008440 *sub_DllStatus_000008A0(Unk_DllStatus_Pane_00008440 *pane);
extern "C" void sub_DllStatus_000008A8(Unk_DllStatus_TextStyle_00008440 *style);
extern "C" Unk_DllStatus_TextStyle_00008440 *sub_DllStatus_000008B0(Unk_DllStatus_Pane_00008440 *pane);

extern u32 data_DllStatus_00010434[][2];
extern u32 data_DllStatus_000105A4[];

static __forceinline void CopyStyle(Unk_DllStatus_TextStyle_00008440 *dst, const Unk_DllStatus_TextStyle_00008440 *src) {
    f32 a = src->raw[0];
    f32 b = src->raw[1];
    f32 c = src->raw[2];
    f32 d = src->raw[3];
    f32 e = src->raw[4];
    f32 f = src->raw[5];
    f32 g = src->raw[6];
    f32 h = src->raw[7];
    dst->raw[0] = a;
    dst->raw[1] = b;
    dst->raw[2] = c;
    dst->raw[3] = d;
    dst->raw[4] = e;
    dst->raw[5] = f;
    dst->raw[6] = g;
    dst->raw[7] = h;
}

extern "C" void sub_DllStatus_00008440(void *self, void *layout, void *data, u32 kind, u32 value, u32 slot) {
    u32 msg;
    switch (kind) {
    default:
        if (kind >= 0x2e) {
            sub_DllStatus_00000190(0, 0, 0);
        }
        if (kind >= 0x30) {
            sub_DllStatus_00000190(0, 0, 0);
        }
        msg = data_DllStatus_000105A4[kind];
        break;
    case 0x25:
        msg = !(value < 0x28) ? 0x12 : 0x11;
        break;
    case 0x26:
        msg = !(value < 8) ? 0x14 : 0x13;
        break;
    }
    Unk_DllStatus_TextSetting_00008440 setting;
    sub_DllStatus_00000898(&setting, data, msg);
    Unk_DllStatus_Pane_00008440 *pane = sub_DllStatus_00000288(layout, data_DllStatus_00010434[slot][0])->vf10(0);
    Unk_DllStatus_TextStyle_00008440 style;
    CopyStyle(&style, sub_DllStatus_000008A0(pane));
    style.f.m_0 = setting.m_0;
    style.f.m_4 = setting.m_4;
    style.f.m_8 = setting.m_8;
    style.f.m_a = setting.m_a;
    style.f.m_c = setting.m_c;
    style.f.m_e = setting.m_e;
    style.f.m_10.bits.mode = setting.m_10;
    Unk_DllStatus_TextStyle_00008440 *style_at = &style;
    sub_DllStatus_000008A8(style_at);
    CopyStyle(sub_DllStatus_000008B0(pane), style_at);
pane->m_4d &= 0xfb;
}
