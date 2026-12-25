//! 0x003C74BC sub_main_003C74BC
#include "types.h"
#include "Vec3.h"
#include "Unk_PlaceEvent.h"
#include "Unk_Vec3Frame.h"
#include "main/Unk_PlaceFrame.h"

extern "C" void sub_main_003C7230(const Unk_PlaceEvent *event, Unk_PlacePos *pos);
extern "C" void sub_main_0012C4B8(Unk_Vec3Frame *p, const Unk_Vec3FrameKey *key);

static __forceinline void InitPlaceFrame(Unk_PlaceFrame *f, const Unk_PlacePos &pos)
{
    f->m_0 = 1;
    f->m_pos.m_00 = 0xFFFFFFFF;
    f->m_pos.m_04 = 9;
    f->m_pos.m_08 = 0.0f;
    f->m_pos.m_0C = 0.0f;
    f->m_front = Vec3Init(1.0f, 1.0f, 1.0f);
    f->m_up = Vec3Init(1.0f, 1.0f, 1.0f);
    f->m_pos = pos;
}

static __forceinline f32 CellCenter(u16 cell)
{
    return (f32)(s16)(cell * 18) + 9.0f;
}

extern "C" void sub_main_003C74BC(const Unk_PlaceEvent *event, Unk_PlaceFrame *frame)
{
    if (event->m_06 == 0) {
        if (!event) {
            sub_00126174(0, 0, 0);
            if (event->m_06 != 0) {
                sub_00126174(0, 0, 0);
            }
        }
        const Unk_PlaceBlock &block = reinterpret_cast<const Unk_PlaceBlock &>(event->m_08);
        Vec3 center;
        center.x = CellCenter(block.m_x);
        center.y = (f32)block.m_y;
        center.z = CellCenter(block.m_z);
        {
            Unk_PlaceFrame * frame_in = frame;
            center.x += (f32)(block.m_width - 1) * 4.5f;
            center.z += (f32)(block.m_depth - 1) * 4.5f;
            sub_main_0012C4B8(reinterpret_cast<Unk_Vec3Frame *>(frame_in), reinterpret_cast<const Unk_Vec3FrameKey *>(&center));
        }
        return;
    }
    {
        Unk_PlacePos pos;
        sub_main_003C7230(event, &pos);
        InitPlaceFrame(frame, pos);
    }
    return;
}
