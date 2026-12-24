//@flags: fpreg
//! 0x003C7364 sub_main_003C7364
#include "types.h"
#include "Vec3.h"
#include "Unk_PlaceEvent.h"
#include "Unk_Vec3Frame.h"
#include "main/Unk_PlaceFrame_003C7364.h"

extern "C" void sub_main_003C7230(const Unk_PlaceEvent *event, Unk_PlacePos *pos);
extern "C" void sub_main_0012C4B8(Unk_Vec3Frame *p, const Unk_Vec3FrameKey *key);

static __forceinline const Unk_PlaceCell_003C7364 *GetCell(const Unk_PlaceEvent *event)
{
    if (event == 0) {
        sub_00126174(0, 0, 0);
        if (event->m_06 != 0)
            sub_00126174(0, 0, 0);
    }
    return reinterpret_cast<const Unk_PlaceCell_003C7364 *>(&event->m_08);
}

extern "C" void sub_main_003C7364(const Unk_PlaceEvent *event, Unk_PlaceFrame_003C7364 *out)
{
    if (event->m_06 != 0) {
        Unk_PlacePos pos;
        sub_main_003C7230(event, &pos);
        out->m_0 = 1;
        out->m_pos.m_00 = 0xFFFFFFFF;
        out->m_pos.m_04 = 9;
        out->m_pos.m_08 = 0.0f;
        out->m_pos.m_0C = 0.0f;
        out->m_front = Vec3Init(1.0f, 1.0f, 1.0f);
        out->m_up = Vec3Init(1.0f, 1.0f, 1.0f);
        out->m_pos = pos;
    } else {
        const Unk_PlaceCell_003C7364 *cell = GetCell(event);
        Vec3 v;
        v.x = (f32)(s16)(cell->m_0 * 18) + 9.0f;
        v.y = (f32)cell->m_8;
        v.z = (f32)(s16)(cell->m_2 * 18) + 9.0f;
        sub_main_0012C4B8(reinterpret_cast<Unk_Vec3Frame *>(out), reinterpret_cast<const Unk_Vec3FrameKey *>(&v));
    }
}
