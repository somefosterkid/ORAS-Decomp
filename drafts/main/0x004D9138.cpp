//@flags: fpreg
//! 0x004D9138 sub_main_004D9138
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_WarpPoint.h"
#include "proto/sub_00126174.h"

extern "C" void sub_main_00113548(Unk_main_WarpPoint *point);
extern "C" void sub_main_003CDE64(const Unk_main_WarpEvent *event, u32 side, u32 a, u32 b, Unk_PlacePos *pos);
extern "C" void sub_main_003CD8F4(const Unk_main_WarpEvent *event, u32 side, u32 a, u32 b, Vec3 *pos);
extern "C" void sub_main_0012C4B8(Unk_PlaceFrame_003C7364 *out, const Vec3 *key);

static __forceinline const Unk_main_WarpEvent *GetWarp(const Unk_main_WarpTable *self, u32 index)
{
    const Unk_main_WarpEvent *event = 0;
    if (self->m_14 != 0) {
        if (index < self->m_6) {
            event = &self->m_14[index];
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    return event;
}

static __forceinline void SetRail(Unk_PlaceFrame_003C7364 *out, const Unk_PlacePos &pos)
{
    out->m_0 = 1;
    out->m_pos.m_00 = 0xFFFFFFFF;
    out->m_pos.m_04 = 9;
    out->m_pos.m_08 = 0.0f;
    out->m_pos.m_0C = 0.0f;
    out->m_front = Vec3Init(1.0f, 1.0f, 1.0f);
    out->m_up = Vec3Init(1.0f, 1.0f, 1.0f);
    out->m_pos = pos;
}

static __forceinline void GetFrame(const Unk_main_WarpEvent *event, Unk_PlaceFrame_003C7364 *out, u32 side, u32 a, u32 b)
{
    if (event->m_6 == 0) {
        Vec3 v;
        sub_main_003CD8F4(event, side, a, b, &v);
        sub_main_0012C4B8(out, &v);
        return;
    }
    {
        Unk_PlacePos pos;
        sub_main_003CDE64(event, side, a, b, &pos);
        SetRail(out, pos);
    }
}

static __forceinline void SetPlace(Unk_main_WarpPoint *point, u16 zone, u16 index, u8 dir, u32 side, u16 a, u32 b)
{
    point->m_2 = zone;
    point->m_4 = index;
    point->m_6 = dir;
    point->m_8 = side;
    point->m_8b = a;
    point->m_9 = b;
}

extern "C" bool sub_main_004D9138(const Unk_main_WarpTable *self, Unk_main_WarpPoint *point, u32 index, u32 side, u32 a_, u32 b_)
{
    const Unk_main_WarpEvent *const &event = GetWarp(self, index);
    if (event == 0) {
        return false;
    }
    sub_main_00113548(point);
    point->m_0 = event->m_2 == 0x100 ? 4 : 3;
    Unk_PlaceFrame_003C7364 frame;
    u32 side_in = side;
    GetFrame(event, &frame, side_in, a_, b_);
    SetPlace(point, self->m_0, index, event->m_4, side, a_, b_);
    point->m_frame = frame;
    return true;
}
