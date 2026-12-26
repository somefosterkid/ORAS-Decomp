//@flags: fpreg
//! DllBag:0x00008CF4 sub_DllBag_00008CF4
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_this_00008CF4.h"

extern "C" s32 sub_DllBag_000001C0(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_000001C8(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllBag_000002D0(void *a0, s32 *a1, f32 *a2);

static __forceinline void CopyLowered(Vec3 &dst, const Vec3 &src)
{
    f32 x = src.x;
    f32 y = src.y;
    f32 z = src.z;
    dst.x = x;
    dst.y = y;
    dst.z = z;
    dst.y -= 15.0f;
}

static __forceinline s32 Start(Unk_DllBag_8CF4_Sub *self, const Vec3 *from, u8 kind, const Vec3 *to, f32 value, u16 mode, s32 ival, f32 timer)
{
    Unk_DllBag_8CF4_Slot *slot = self->m_50;
    {
        Unk_DllBag_8CF4_Move *move = &slot->m_8c;
        u32 flags;
        CopyLowered(move->m_0, *from);
        move->m_24 = kind;
        const Vec3 * to_in = to;
        if (to_in != 0) {
            CopyLowered(move->m_c, *to_in);
            move->m_25 = mode;
            flags = move->m_26 | 0x8000;
        } else {
            move->m_25 = 6;
            flags = move->m_26 & ~0x8000;
        }
        move->m_26 = flags & 0x8000;
        if (ival == -1) {
            sub_DllBag_000002D0(slot->m_14, &move->m_28, &move->m_2c);
        } else {
            move->m_28 = ival;
            move->m_2c = value;
        }
    }
    self->m_3c = timer;
    sub_DllBag_000001C0(slot->m_0->m_8, 2, 0, 0);
    s32 val = 1;
    const s32 &k = 2;
    Unk_DllBag_D9E8_Obj * v_0 = slot->m_0;
    sub_DllBag_000001C8(v_0->m_8, 2, val, 1, 1);
    return 0x36;
}

extern "C" s32 sub_DllBag_00008CF4(Unk_DllBag_8CF4_This *self, const Vec3 *from, u8 kind, const Vec3 *to, f32 value,
                                   Unk_DllBag_D9E8_Param param)
{
    return Start(&self->m_8, from, kind, to, value, param.m_mode, param.m_ival, param.m_timer);
}
