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
    u16 h13 = event->m_06;
    s32 h4;
    if (h13 != 0) {
        {
            Unk_PlacePos pos;
            sub_main_003C7230(event, &pos);
            InitPlaceFrame(frame, pos);
        }
    } else {
        if (!event) {
            sub_00126174(0, 0, 0);
            if (event->m_06 != 0) {
                s32 h11 = 0;
                h4 = 0;
                s32 h10 = 0;
                sub_00126174(h4, h10, h11);
            }
        }
        const Unk_PlaceBlock &block = reinterpret_cast<const Unk_PlaceBlock &>(event->m_08);
        Vec3 center;
        s16 h0 = block.m_x;
        center.x = CellCenter(h0);
        s32 h14 = block.m_y;
        center.y = (f32)h14;
        center.z = CellCenter(block.m_z);
        s32 h2 = block.m_width - 1;
        {
            f32 h5 = (f32)(h2);
            f32 h9 = 4.5f;
            Unk_Vec3Frame * h7 = reinterpret_cast<Unk_Vec3Frame *>(frame);
            center.x += h9 * h5;
            const Unk_Vec3FrameKey * h3 = reinterpret_cast<const Unk_Vec3FrameKey *>(&center);
            f32 h8 = (f32)(block.m_depth - 1);
            center.z += h9 * h8;
            sub_main_0012C4B8(h7, h3);
        }
    }
}
