//@flags: fpreg
//! DllBag:0x0000E420 sub_DllBag_0000E420
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_Self_0000E420.h"

extern "C" s32 sub_DllBag_000001C8(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllBag_000001E0(void *a0, s32 a1);
extern "C" int sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBag_00000218(void *a, u32 b, u32 c);
extern "C" void sub_DllBag_00000248(void *a0, s32 a1, s32 a2, const Vec3 &pos);
extern "C" void sub_DllBag_00000258(void *a0, u16 *x, u16 *y);
extern "C" s32 sub_DllBag_00000260(void *a0, s32 a1, s32 a2, s32 x, s32 y, s32 a5);
extern "C" s32 sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBag_00000540(void *a0, s32 a1, s32 a2, s32 a3, void *a4);
extern "C" s32 sub_DllBag_00000568(void *a0);
extern "C" void sub_DllBag_00000570(void *a0, s32 a1, s32 a2, s32 x, s32 y);
extern "C" s32 sub_DllBag_00009DD0(Unk_DllBag_Self_0000E420 *self);
extern "C" void sub_DllBag_0000B150(DllBagListHost *a0, void *a1, s32 a2, s32 a3, void *a4, s32 a5, void *a6);
extern "C" void sub_DllBag_0000B43C(Unk_DllBag_Self_0000E420 *self, s16 a1, s32 a2);
extern "C" void sub_DllBag_0000BEFC(void *a0, s32 a1);
extern "C" s32 sub_DllBag_0000C178(void *a0, void *a1, Unk_Rec4_DllBag_0000C178 *a2, void *a3, s32 a4, s32 a5);
extern "C" const DllBagSlotInfo data_DllBag_000153A4[];
extern "C" const Unk_Rec4_DllBag_0000C178 data_DllBag_00015000;

static __forceinline void SetPanePos(DllBagListHost *host, f32 x, f32 y, f32 z)
{
    Vec3 pos;
    pos.Set(x, y, z);
    sub_DllBag_00000248(host->m_8, 1, 0xB0, pos);
}

static __forceinline u32 FindTouched(u8 x, s32 y, DllBagListHost *host)
{
    u32 i;
    for (i = 0; i < 6; i++) {
        if (sub_DllBag_00000260(host->m_8, 1, data_DllBag_000153A4[i].m_0, x, y, 1) != 0) {
            break;
        }
    }
    return i;
}

static __forceinline s32 GetTouchedSlot(Unk_DllBag_Self_0000E420 *self)
{
    Unk_DllBag_Self_0000E420 *self_s = self;
    if (sub_DllBag_00000568(self->m_58->m_4->m_10) != 0) {
        u16 x;
        u16 y;
        sub_DllBag_00000258(self->m_58->m_4->m_10, &x, &y);
        Unk_DllBag_Ctx_0000E420 *ctx = self_s->m_58;
        u32 i = FindTouched(x, y, ctx->m_0);
        if (ctx->m_48 > i) {
            return i;
        }
    }
    return -1;
}

static __forceinline void MoveCursor(Unk_DllBag_Self_0000E420 *const &self)
{
    Unk_DllBag_Ctx_0000E420 *ctx = self->m_58;
    u16 x;
    u16 y;
    u16 *x_at = &x;
    sub_DllBag_00000258(ctx->m_4->m_10, x_at, &y);
    const s32 &val = 2;
    Unk_DllBag_Ctx_0000E420 * ctx_in = ctx;
    const s32 &k = 2;
    sub_DllBag_00000570(((DllBagListHost *) (ctx->m_0))->m_8, k, 0, x, y);
    ctx_in->m_36 = x;
    ctx_in->m_38 = y;
}

static __forceinline void ShowSlot(DllBagListHost *host, s32 slot)
{
    if ((u32)slot >= 6) {
        sub_DllBag_00000218(0, 0, 0);
        slot = 0;
    }
    const s32 &k = 0;
    sub_DllBag_000001E8(host->m_8, 1, data_DllBag_000153A4[slot].m_8, k);
}

extern "C" s32 sub_DllBag_0000E420(Unk_DllBag_Self_0000E420 *self)
{
    DllBagFlagBlock *flags = &self->m_8;
    {
        Unk_DllBag_Ctx_0000E420 *ctx = self->m_58;
        if (sub_DllBag_00000568(ctx->m_4->m_10) != 0) {
            s32 slot = GetTouchedSlot(self);
            if (slot == -1) {
                SetPanePos(ctx->m_0, -320.0f, 0.0f, 0.0f);
                ctx->m_5e = ctx->m_48;
                ctx->m_5f = 0;
            } else {
                if (ctx->m_5e == slot) {
                    if (ctx->m_5c != 0) {
                        if (ctx->m_5f != 0x14) {
                            ctx->m_5f++;
                        } else {
                            sub_DllBag_00000268(0x60009, 0, -1, 0);
                            ctx->m_5f = 0;
                            sub_DllBag_000001E8(ctx->m_0->m_8, 2, 0, 1);
                            MoveCursor(self);
                            Unk_Rec4_DllBag_0000C178 rec = data_DllBag_00015000;
                            rec.m_0 = ctx->m_5c;
                            sub_DllBag_0000C178(ctx->m_0, ctx->m_10, &rec, &self->m_5c, flags->m_30 != 0, 0);
                            void *v_8 = ctx->m_0->m_8;
                            const s32 &k_2 = 0x16E;
                            const s32 &k_3 = 0;
                            {
                                const s32 &k_4 = 0x92;
                                void * arg1_4 = &self->m_5c;
                                sub_DllBag_00000540(v_8, 0, k_2, k_4, arg1_4);
                            }
                            const s32 &k = 1;
                            const s32 &k_5 = 0;
                            DllBagListHost * v_0 = ctx->m_0;
                            sub_DllBag_000001C8(v_0->m_8, 2, k_5, 0, 1);
                            ShowSlot(ctx->m_0, ctx->m_5e);
                            sub_DllBag_000001E8(ctx->m_0->m_8, 1, 0xC0, 0);
                            sub_DllBag_0000BEFC(ctx->m_0, 0);
                            sub_DllBag_000001E0(ctx->m_0->m_58, 0);
                            return 0x33;
                        }
                    }
                } else {
                    sub_DllBag_00000268(0x60004, 0, -1, 0);
                    sub_DllBag_0000B43C(self, slot, 0);
                    sub_DllBag_0000B150(ctx->m_0, ctx->m_58, ctx->m_5e, ctx->m_5e, ctx->m_10, 0, &self->m_5c);
                }
            }
            return 0x32;
        }
        {
            DllBagListHost *host = ctx->m_0;
            f32 x = -320.0f;
            f32 y = 0.0f;
            f32 z = 0.0f;
            Vec3 pos;
            pos.Set(x, y, z);
            host = host;
            sub_DllBag_00000248(host->m_8, 1, 0xB0, pos);
        }
    }
    return sub_DllBag_00009DD0(self);
}
