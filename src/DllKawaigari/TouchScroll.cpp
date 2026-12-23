//@flags: fpreg
//! DllKawaigari:0x00043060 sub_DllKawaigari_00043060
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00043060.h"

extern "C" void sub_DllKawaigari_00000240(s32 a, s32 b, s32 c);
extern "C" void *sub_DllKawaigari_00000630(void *a, int b);
extern "C" s32 sub_DllKawaigari_00000640(void *a);
extern "C" void sub_DllKawaigari_00000650(void *a, u16 *b, u16 *c);
extern "C" s32 sub_DllKawaigari_00000C90(void *a, u16 b, u16 c, int d);
extern "C" void sub_DllKawaigari_00000C98(u32 a, u32 b, s32 c, u32 d);
extern "C" void sub_DllKawaigari_00000CA0(void *a, int b, int c);
extern "C" void *sub_DllKawaigari_00000D48(u32 size, void *heap, int c);
extern "C" Unk_DllKawaigari_00043060_Obj *sub_DllKawaigari_00000D50(void *mem, Unk_DllKawaigari_00043060_Param *param);
extern "C" void sub_DllKawaigari_00000D58(Unk_DllKawaigari_00043060_Obj *obj, s16 b, f32 c, f32 d);
extern "C" void sub_DllKawaigari_0001D71C(Unk_DllKawaigari_00043060 *self);
extern "C" void sub_DllKawaigari_0001DADC(Unk_DllKawaigari_00043060 *self);
extern "C" void sub_DllKawaigari_0001DC18(Unk_DllKawaigari_00043060 *self, u32 b, s32 c);
extern "C" void sub_DllKawaigari_0001DD28(Unk_DllKawaigari_00043060 *self);
extern "C" void sub_DllKawaigari_0001DE80(Unk_DllKawaigari_00043060 *self, u32 b, s32 c);
extern "C" void sub_DllKawaigari_00043368(Unk_DllKawaigari_00043060 *self, f32 diff);

static __forceinline s32 HitTest(void *list, u16 x, u16 y) {
    return sub_DllKawaigari_00000C90(list, x, y, 0x89);
}

static __forceinline void Scroll(Unk_DllKawaigari_00043060 *self, f32 diff, f32 limit) {
    if (diff > limit) {
        f32 value = self->m_A0;
        if (value != limit) {
            value -= diff * (1.0f / 45.0f);
            self->m_A0 = value;
            if (value < limit) {
                self->m_A0 = limit;
                sub_DllKawaigari_0001DADC(self);
                sub_DllKawaigari_0001DD28(self);
                return;
            }
        } else {
            return;
        }
    } else if (diff < limit) {
        u32 level = self->m_8C;
        if (level >= 5) {
            limit = (f32)(level - 5);
        }
        f32 value = self->m_A0;
        if (value != limit) {
            value -= diff * (1.0f / 45.0f);
            self->m_A0 = value;
            if (value > limit) {
                self->m_A0 = limit;
                sub_DllKawaigari_0001DADC(self);
                sub_DllKawaigari_0001DD28(self);
                return;
            }
        } else {
            return;
        }
    }
    sub_DllKawaigari_00043368(self, diff);
}

extern "C" s32 sub_DllKawaigari_00043060(Unk_DllKawaigari_00043060 *self) {
    void *dev = sub_DllKawaigari_00000630(self->m_8, 0);
    s32 touched = sub_DllKawaigari_00000640(dev);
    f32 limit = 0.0f;
    if (touched != 0) {
        u16 x;
        u16 y;
        sub_DllKawaigari_00000650(dev, &x, &y);
        if (HitTest(self->m_38->m_C, x, y) == 0) {
            sub_DllKawaigari_00000C98(0x10000D, 0, -1, 0);
            for (u32 i = 0; i < 7; i++) {
                Unk_DllKawaigari_00043060 *screen = self;
                sub_DllKawaigari_0001DE80(screen, i, 0);
            }
            sub_DllKawaigari_00000CA0(self->m_48, 0, 0x10000B);
            sub_DllKawaigari_0001DC18(self, 0x25, 0);
            return 1;
        }
        s16 prev = self->m_86;
        self->m_88 = prev;
        f32 diff = (f32)((s16)x - prev);
        if (diff > 45.0f) {
            diff = 45.0f;
            self->m_86 = prev + 45;
        } else if (diff < -45.0f) {
            diff = -45.0f;
            self->m_86 = prev - 45;
        } else {
            self->m_86 = x;
        }
        Scroll(self, diff, limit);
    } else {
        f32 speed = 0.0f;
        s32 cur = self->m_86;
        s32 old = self->m_88;
        u32 delta = cur - old < 0 ? old - cur : cur - old;
        if (delta >= 16) {
            speed = 0.02f;
        } else if (delta >= 8) {
            speed = 0.04f;
        } else if (delta >= 4) {
            speed = 0.08f;
        }
        if (speed == 0.0f) {
            self->m_4C = 0xB;
        } else {
            sub_DllKawaigari_0001D71C(self);
            if (self->m_9C != 0) {
                sub_DllKawaigari_00000240(0, 0, 0);
            } else {
                Unk_DllKawaigari_00043060_Param param;
                param.m_0 = self->m_A0;
                param.m_4 = 0.0f;
                u32 level = self->m_8C;
                if (level < 5) {
                    param.m_8 = 0.0f;
                } else {
                    param.m_8 = (f32)(level - 5);
                }
                param.m_C = speed;
                param.m_10 = 0;
                param.m_14 = 0;
                void *mem = sub_DllKawaigari_00000D48(sizeof(Unk_DllKawaigari_00043060_Obj), self->m_10, 1);
                self->m_9C = mem != 0 ? sub_DllKawaigari_00000D50(mem, &param) : 0;
            }
            s16 now = self->m_86;
            s16 before = self->m_88;
            f32 dir = 1.0f;
            f32 rate = dir;
            if (now > before) {
                dir = -1.0f;
            }
            sub_DllKawaigari_00000D58(self->m_9C, before, dir, rate);
            self->m_4C = 9;
        }
    }
    return 0;
}
