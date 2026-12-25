//@flags: fpreg
//! 0x003D5954 sub_main_003D5954
#include "types.h"
#include "main/Unk_sub_main_003D5954.h"
#include "main/Unk_sub_004D8B68_Var0.h"
extern "C" u8 sub_main_004EAB20(const void *);

void *sub_0012BCA4(u32 id);
extern "C" Unk_sub_main_003D5954_State data_005F46C4;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_003D9B44(void *unit, s32 kind, u32 index);
extern "C" s32 sub_main_003D9BD4(void *unit);
extern "C" s32 sub_main_003D9C74(void *unit, u32 id, u32 flag);
extern "C" void sub_main_003D9DC0(void *unit, u32 flag);
extern "C" s32 sub_main_003D9E78(void *unit, s32 kind, u32 index);
extern "C" void sub_main_003DB9A0(Unk_sub_main_003D5954_Info *info, u32 id, s32 a, s32 b, s32 c);
extern "C" void sub_main_003F1320(Unk_sub_main_003D5954_Ctx *ctx);
extern "C" void sub_main_003F6504(void *obj);
extern "C" void sub_main_003F6CEC(void *obj);
extern "C" void sub_main_003F7640(void *obj, u32 a, u32 b, u32 c);
extern "C" u32 sub_main_003F7728(void *obj, u32 id);
extern "C" void sub_main_003FF474(void *obj);
extern "C" s32 sub_main_003FF7B4(void *obj);
extern "C" void sub_main_003FF89C(void *obj, s32 a, s32 b, u32 id);
extern "C" u32 sub_main_00402D54(Unk_main_struct_00402D54 *obj);
extern "C" s32 sub_main_00402FCC(Unk_main_struct_00402D54 *obj, u8 id, u32 a, u32 b);
extern "C" void sub_main_00404D98(void *obj);
extern "C" void sub_main_004074F8(Unk_main_struct_004072A4 *obj, Unk_sub_main_003D5954_Ctx *ctx, void *msg);
extern "C" void sub_main_00407828(Unk_main_struct_004072A4 *obj, u32 a, u32 id, void *msg);
extern "C" u32 sub_main_004078CC(Unk_main_struct_004072A4 *obj);
extern "C" void sub_main_00462CC0(u8 *obj, u32 a);
extern "C" void sub_main_00491A74(void *obj, u32 id, s32 a);
extern "C" s32 sub_main_004D85DC(void *unit);
extern "C" s32 sub_main_004D86B0(void *unit);
extern "C" void sub_main_004D89EC(void *unit, u32 a);
extern "C" s32 sub_main_004D8AF8(void *unit);
extern "C" u32 sub_main_004D8B68(void *unit);

static __forceinline void Send(void *view, const Unk_sub_main_003D5954_Entry *entry, const Unk_sub_main_003D5954_Info *info)
{
    u32 m_10 = info->m_10;
    sub_main_003F7640(view, sub_main_004EAB20(entry), m_10, info->m_4);
}

static __forceinline void Notify(Unk_sub_main_003D5954_Ctx *const &ctx)
{
    Send(ctx->m_20, &ctx->m_0->m_129a0, ctx->m_1c);
}

extern "C" s32 sub_main_003D5954(Unk_sub_main_003D5954_Owner *self, Unk_sub_004D8B68_Var0 *ev, u32 a, u32 b)
{
    Unk_sub_main_003D5954_Ctx *ctx = self->m_1c;
    Unk_sub_main_003D5954_Ctx *ctx_s = ctx;
    void *unit = ctx->m_28;
    switch (data_005F46C4.m_step) {
    case 2:
        {
            Unk_main_struct_004072A4 *panel = ctx->m_10;
            u32 ready = 1;
            u32 loaded = 1;
            Unk_main_struct_00402D54 *handle = ctx_s->m_2c;
            void *view = ctx_s->m_20;
            u32 idle = sub_main_004078CC(panel);
            if (data_005F46C4.m_changed != 0) {
                ready = sub_main_00402D54(handle);
                loaded = sub_main_003F7728(view, (u8)sub_main_004D8B68(unit));
            }
            if ((ready & loaded & idle) == 0) {
                break;
            }
            Unk_sub_main_003D5954_Info *info = ctx_s->m_1c;
            sub_main_004D89EC(unit, 0);
            s32 first = sub_main_003D9B44(unit, 1, 0);
            s32 second = sub_main_003D9E78(unit, 1, 0);
            sub_main_003DB9A0(info, ev->m_2, first, second, 0);
            void *window = self->m_54;
            u32 id = ev->m_2;
            s32 third = sub_main_003D9B44(unit, 2, 0);
            s32 fourth = sub_main_003D9E78(unit, 2, 0);
            sub_main_003FF89C(window, third, fourth, id);
            void *icon = self->m_2c;
            s32 kind = sub_main_004D86B0(unit);
            sub_main_00491A74(icon, ev->m_2, kind);
            if (data_005F46C4.m_changed != 0) {
                Notify(self->m_1c);
            }
            void *msg = sub_0012BCA4(0x16);
            sub_main_004074F8(panel, self->m_1c, msg);
            sub_main_003F1320(self->m_1c);
            data_005F46C4.m_step++;
            return 1;
        }
    default:
        return 1;
    case 0:
        if (sub_main_003D9C74(unit, ev->m_2, 1) != 0) {
            sub_main_003FF474(self->m_54);
            data_005F46C4.m_step++;
        }
        break;
    case 1:
        {
            void *window = self->m_54;
            void *view = (self->m_1c)->m_20;
            if (sub_main_003D9BD4(unit) != 0 && sub_main_003FF7B4(window) != 0) {
                sub_main_003D9DC0(unit, 1);
                u8 *flags = &self->m_1c->m_0->m_3418;
                if (sub_main_004D8AF8(unit) == 0) {
                    sub_main_00462CC0(flags, 0);
                }
                Unk_main_struct_00402D54 *handle = self->m_1c->m_2c;
                bool changed = sub_main_004D8B68(unit) != handle->m_30 || b != 0;
                data_005F46C4.m_changed = changed;
                if (changed) {
                    sub_main_00404D98(self->m_4c);
                    if (sub_main_00402FCC(handle, (u8)sub_main_004D8B68(unit), a, b) == 0) {
                        sub_main_0011F074(0, 0, 0);
                    }
                    sub_main_003F6CEC(view);
                    sub_main_003F7728(view, (u8)sub_main_004D8B68(unit));
                } else {
                    sub_main_003F6504(view);
                }
                Unk_main_struct_004072A4 *panel = ctx_s->m_10;
                void *msg = sub_0012BCA4(8);
                s32 value = sub_main_004D85DC(unit);
                sub_main_00407828(panel, value, ev->m_2, msg);
                data_005F46C4.m_step++;
            }
            break;
        }
    }
    return 0;
}
