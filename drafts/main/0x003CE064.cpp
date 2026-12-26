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
    event = event;
    s32 h8 = event->m_06;
    if (h8 != 0) {
        Unk_PlacePos pos;
        sub_main_003CDCE8(event, &pos);
        out->m_0 = 1;
        s32 h1 = 0xFFFFFFFF;
        u8 h5 = 9;
        SetPos(&out->m_pos, h1, h5);
        f32 h0 = 1.0f;
        f32 h7 = 1.0f;
        f32 h15 = 1.0f;
        out->m_front = Vec3Init(h7, 1.0f, h15);
        f32 h12 = 1.0f;
        out->m_up = Vec3Init(h12, h0, 1.0f);
        out->m_pos = pos;
    } else {
        const Unk_PlaceBox_003CE064 *box = GetBox(event);
        Vec3 v;
        s16 h10 = box->m_x;
        f32 h2 = 18.0f;
        s32 h14 = h10 - 9;
        Unk_PlaceFrame_003C7364 * arg1_0 = out;
        f32 h11 = 18.0f;
        v.x = (f32)(h14);
        v.y = (f32)box->m_y;
        s32 h13 = box->m_z - 9;
        v.z = (f32)(h13);
        f32 h3 = (f32)box->m_width;
        v.x += h3 * h2 * 0.5f;
        f32 h6 = h11 * (f32)box->m_depth;
        f32 h4 = 0.5f;
        v.z += (h6) * h4;
        sub_main_0012C4B8(arg1_0, &v);
    }
}
