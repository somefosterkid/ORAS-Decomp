//@flags: fpreg
//! DllKawaigariArrange:0x00005EC8 sub_DllKawaigariArrange_00005EC8
#include "types.h"
#include "Vec3.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_00005EC8.h"

extern "C" u32 *sub_DllKawaigariArrange_00004E28(void *a, u32 b);
extern "C" void sub_DllKawaigariArrange_00000430(Vec3 *out, void *layout, s32 a, u32 id);
extern "C" f32 *sub_DllKawaigariArrange_000001A0(void *layout, s32 a, u32 id);
extern "C" s32 sub_DllKawaigariArrange_000004E0(void *a, s32 b, u32 c, s32 d);
extern "C" s32 sub_DllKawaigariArrange_00000200(void *layout, s32 a, u32 id, u16 x, u16 y, s32 f);
extern "C" Unk_DllKawaigariArrange_Slot_00005EC8 *sub_DllKawaigariArrange_00000370(void *slots, u32 i);
extern "C" void sub_DllKawaigariArrange_00000350(void *layout, s32 a, u32 id, Vec3 *pos);
extern "C" void sub_DllKawaigariArrange_000001B8(void *layout, s32 a, u32 id, s32 b);

extern u32 data_DllKawaigariArrange_00008424[];

static __forceinline void SnapBeside(Vec3 *pos, Unk_DllKawaigariArrange_Obj_00005EC8 *self, void *slots, u32 i, u32 index, const Vec3 &v)
{
    u32 j;
    for (j = 0; j < 3; j++) {
        if (j != index) {
            Unk_DllKawaigariArrange_Slot_00005EC8 *slot = sub_DllKawaigariArrange_00000370(slots, j);
            if (slot->m_0 != 0xFF && slot->m_4 == v.x && slot->m_8 == v.y) {
                f32 w = *sub_DllKawaigariArrange_000001A0(self->m_4, 0, data_DllKawaigariArrange_00008424[i]);
                if (i == 1 || (i == 0 && v.x <= pos->x)) {
                    pos->x = v.x + w * 0.5f;
                } else {
                    pos->x = v.x - w * 0.5f;
                }
                return;
            }
        }
    }
    *pos = v;
}

static __forceinline bool Ask1(s32 hit) {
    if (hit == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllKawaigariArrange_00005EC8(Vec3 *pos, Unk_DllKawaigariArrange_Obj_00005EC8 *self, void *slots, u32 anim, u32 index)
{
    u32 *id = sub_DllKawaigariArrange_00004E28(self->m_2c, self->m_30);
    void * h1 = self->m_4;
    sub_DllKawaigariArrange_00000430(pos, h1, 0, *id);
    sub_DllKawaigariArrange_000001A0(self->m_4, 0, *id);
    pos->y -= 2.0f;
    if (pos->y > 80.0f) {
        pos->y = 80.0f;
    } else {
        pos->y = pos->y > -100.0f ? pos->y : -100.0f;
    }
    pos = pos;
    if (pos->x > 160.0f) {
        pos->x = 160.0f;
    } else {
        pos->x = pos->x > -160.0f ? pos->x : -160.0f;
    }
    u16 px = (s16)pos->x + 0xA0;
    u16 py = 0x78 - (s16)pos->y;
    s32 r = sub_DllKawaigariArrange_000004E0(self->m_8, 0, anim, 1);
    if (r == 0 || r == 1 || r == 2 || r == 3) {
        u32 i;
        for (i = 0; i < 30; i++) {
            s32 hit = sub_DllKawaigariArrange_00000200(self->m_4, 0, data_DllKawaigariArrange_00008424[i], px, py, 0);
            if (hit == 0 && i == 0) {
                hit = sub_DllKawaigariArrange_00000200(self->m_4, 0, data_DllKawaigariArrange_00008424[i], px, (u16)(py - 1), 0);
            }
            if (!Ask1(hit)) {
                Vec3 v;
                sub_DllKawaigariArrange_00000430(&v, self->m_4, 0, data_DllKawaigariArrange_00008424[i]);
                SnapBeside(pos, self, slots, i, index, v);
                break;
            }
        }
    }
    sub_DllKawaigariArrange_00000350(self->m_4, 0, *id, pos);
    sub_DllKawaigariArrange_000001B8(self->m_4, 0, 0x1A5, 0);
}
