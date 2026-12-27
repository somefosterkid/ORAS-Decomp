//! DllBattle:0x0009854C sub_DllBattle_0009854C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Panel9854C.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_vtable_005DE89C.h"
#include "nw/lyt/Material.h"

extern "C" const Unk_DllBattle_Entry000DAE6C data_DllBattle_000DAE6C[];
extern "C" const Unk_DllBattle_Entry000DAF5C data_DllBattle_000DAF5C[];
extern "C" Unk_DllBattle_Data00104AC8 data_DllBattle_00104AC8;

extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" u8 sub_DllBattle_00000240(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u16 sub_DllBattle_000003D8(Unk_main_vtable_005DE89C *mon, u8 index);
extern "C" s32 sub_DllBattle_00000440(s32 a0);
extern "C" void *sub_DllBattle_00000508(void *data, u32 id);
extern "C" nw::lyt::Material *sub_DllBattle_00001020(gfl::grp::RenderTargetController *lyt, u32 pane);
extern "C" void sub_DllBattle_00001608(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void sub_DllBattle_00001610(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" void *sub_DllBattle_00001660(void *info, u32 waza);
extern "C" s32 sub_DllBattle_00001668(void *text, void *msg, void *info);
extern "C" s32 sub_DllBattle_000016D0(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" void sub_DllBattle_00001BC8(Unk_DllBattle_vtable_000E5BC8_Poly *list, u32 i);
extern "C" s32 sub_DllBattle_00001B80(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001B98(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BA8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB0(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BB8(Unk_DllBattle_vtable_000E5BC8_Poly *list);
extern "C" s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D68(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D70(app::util::LytUtil &lyt, gfl::grp::RenderTargetController *ctrl, u32 a2);
// game passes self as arg0 and reads ctrl, pane and mode in r1-r3
extern "C" void sub_DllBattle_000582DC(Unk_DllBattle_Panel9854C *self, gfl::grp::RenderTargetController *ctrl, u32 pane, s32 mode);
extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *ctrl, u32 pane);
extern "C" void sub_DllBattle_00064AAC(nw::lyt::Material *material, s32 index, void *src);

static __forceinline void ChangeState(Unk_DllBattle_Panel9854C *self, u8 state, u8 next)
{
    switch (state) {
    case 0:
        sub_DllBattle_00001608(self->m_e8);
        break;
    case 1:
    case 2:
        sub_DllBattle_00001610(self->m_e8);
        break;
    }
    self->m_f0 = state;
    self->m_f1 = next;
}

static __forceinline void PlayUnlessMasked(Unk_DllBattle_Input9854C *input, u32 id, s32 mask)
{
    u32 flags = input ? input->v34() : 0;
    if ((flags & ~mask) == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}

static __forceinline u32 GetMsgId(const Unk_DllBattle_Panel9854C *self)
{
    u32 id = data_DllBattle_00104AC8.m_10;
    if (id == 0xFFFF) {
        id = self->m_30;
    }
    return id;
}

static __forceinline u8 *Call1(void *sys)
{
    return sub_DllBattle_00000208(sys, 1);
}

extern "C" void sub_DllBattle_0009854C(Unk_DllBattle_Panel9854C *self)
{
    sub_DllBattle_00000190();
    u8 *pad = Call1(sub_DllBattle_00000200());
    switch (self->m_f0) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 2:
        self->m_24 = 1;
        break;
    case 0:
        if (sub_DllBattle_00001B98(self->m_e8)) {
            u8 index = (u8)sub_DllBattle_00001BA0(self->m_e8);
            sub_DllBattle_00001708(self->m_ec, index);
            sub_DllBattle_000584D4(self->m_e0, data_DllBattle_000DAE6C[index].m_8);
        } else if (sub_DllBattle_00001BA8(self->m_e8)) {
            u8 index = (u8)sub_DllBattle_00001BB0(self->m_e8);
            if (sub_DllBattle_000016D0(self->m_e8, index)) {
                self->m_f3 = (&data_DllBattle_000DAE6C[index])->m_0;
                if ((&data_DllBattle_000DAE6C[index])->m_11 != 6) {
                    self->m_dd = data_DllBattle_000DAF5C[(&data_DllBattle_000DAE6C[index])->m_11].m_0;
                }
                self->m_f2 = (&data_DllBattle_000DAE6C[index])->m_e;
                ChangeState(self, 1, index == 9 ? 3 : 2);
            }
        } else if (!sub_DllBattle_00001BB8(self->m_e8)) {
            if (sub_DllBattle_00000248(pad, 0x20, 0)) {
                if (sub_DllBattle_000016D0(self->m_e8, 8)) {
                    sub_DllBattle_00001BC8(self->m_e8, 8);
                }
            } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
                u8 index = (u8)sub_DllBattle_00001D68(self->m_ec);
                if (sub_DllBattle_000016D0(self->m_e8, index)) {
                    sub_DllBattle_00001BC8(self->m_e8, index);
                }
            } else if (!sub_DllBattle_00001B80(self->m_e8)) {
                if (sub_DllBattle_00001BD0(self->m_ec) == -3) {
                    u8 index = (u8)sub_DllBattle_00001D68(self->m_ec);
                    sub_DllBattle_000584D4(self->m_e0, data_DllBattle_000DAE6C[index].m_8);
                    PlayUnlessMasked(self->m_20, 0x6000F, self->m_fa);
                }
            }
        }
        break;
    case 1:
        if (self->m_f2 >= 0x37 || sub_DllBattle_00001D70(*reinterpret_cast<app::util::LytUtil *>(self->m_04), self->m_e0, self->m_f2)) {
            ChangeState(self, self->m_f1, 4);
        }
        break;
    case 3:
        {
            s8 h0 = self->m_fb;
            s32 mode = h0 != 1;
            if (self->m_fb != mode) {
                self->m_fb = mode;
                Unk_main_vtable_005DE89C *list = static_cast<Unk_main_vtable_005DE89C *>(*self->m_f4);
                for (u8 i = 0; i < 5; i++) {
                    u16 waza = i != 4 ? sub_DllBattle_000003D8(list, i) : self->m_f8;
                    u32 paneId = data_DllBattle_000DAF5C[i].m_1c;
                    if (self->m_fb == 0) {
                        sub_DllBattle_000582DC(self, self->m_e0, paneId, sub_DllBattle_00000440(waza));
                    } else {
                        gfl::grp::RenderTargetController *ctrl = self->m_e0;
                        void *info = sub_DllBattle_00001660(self->m_fc, waza);
                        nw::lyt::Material *pane = sub_DllBattle_00001020(ctrl, paneId);
                        Unk_DllBattle_Text9854C text;
                        sub_DllBattle_00001668(&text, sub_DllBattle_00000508(self->m_1c, GetMsgId(self)), info);
                        sub_DllBattle_00064AAC(pane, 0, &text);
                    }
                }
            }
            ChangeState(self, 0, 4);
            break;
        }
    }
}
