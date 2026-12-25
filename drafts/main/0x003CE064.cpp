//@flags: O2
//! 0x003CE064 sub_main_003CE064
#include "types.h"
#include "Vec3.h"
#include "Unk_PlaceEvent.h"
#include "main/Unk_PlaceFrame_003C7364.h"
#include "main/Unk_PlaceEvent_003CE064.h"

extern "C" void sub_main_003CDCE8(const Unk_PlaceEvent_003CE064 *event, Unk_PlacePos *pos);
extern "C" void sub_main_0012C4B8(Unk_PlaceFrame_003C7364 *out, const Vec3 *key);

static __forceinline void SetPos(Unk_PlacePos *p, u32 id, u32 kind)
{
    p->m_00 = id;
    p->m_04 = kind;
    p->m_08 = 0.0f;
    p->m_0C = 0.0f;
}
static __forceinline const Unk_PlaceBox_003CE064 *GetBox(const Unk_PlaceEvent_003CE064 *event)
{
    if (event == 0) {
        sub_00126174(0, 0, 0);
        if (event->m_06 != 0)
            sub_00126174(0, 0, 0);
    }
    return &event->m_08;
}

extern "C" void sub_main_003CE064(const Unk_PlaceEvent_003CE064 *event, Unk_PlaceFrame_003C7364 *out)
{
    const Unk_PlaceEvent_003CE064 *event_c = event;
    if (event_c->m_06 != 0) {
        Unk_PlacePos pos;
        sub_main_003CDCE8(event_c, &pos);
        out->m_0 = 1;
        SetPos(&out->m_pos, 0xFFFFFFFF, 9);
        out->m_front = Vec3Init(1.0f, 1.0f, 1.0f);
        out->m_up = Vec3Init(1.0f, 1.0f, 1.0f);
        out->m_pos = pos;
    } else {
        const Unk_PlaceBox_003CE064 *box = GetBox(event_c);
        Vec3 v;
        v.x = (f32)(box->m_x - 9);
        v.y = (f32)box->m_y;
        v.z = (f32)(box->m_z - 9);
        v.x += 18.0f * (f32)box->m_width * 0.5f;
        Unk_PlaceFrame_003C7364 * arg1_0 = out;
        v.z += 18.0f * (f32)box->m_depth * 0.5f;
        sub_main_0012C4B8(arg1_0, &v);
    }
}
