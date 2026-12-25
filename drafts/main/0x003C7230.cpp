//! 0x003C7230 sub_main_003C7230
#include "Unk_PlaceEvent.h"

extern "C" void sub_main_003C7230(const Unk_PlaceEvent *event, Unk_PlacePos *pos)
{
    if (!event)
        sub_00126174(0, 0, 0);
    if (!pos)
        sub_00126174(0, 0, 0);
    if (event->m_06 != 1)
        sub_00126174(0, 0, 0);
    const Unk_PlaceRect &r = event->m_08;
    pos->m_00 = r.m_00;
    pos->m_04 = 9;
    f32 x0 = r.m_04 * 18.0f;
    f32 x1 = (r.m_08 / 2) * 18.0f;
    f32 x = x0 + x1;
    pos->m_08 = x;
    f32 y0 = r.m_06 * 18.0f;
    f32 y1 = (r.m_0A / 2) * 18.0f;
    f32 y = y0 + y1;
    pos->m_0C = y;
    if ((r.m_08 / 2) * 2 == r.m_08) {
        if (r.m_08 >= 0)
            x -= 9.0f;
        else
            x += 9.0f;
        pos->m_08 = x;
    }
    if ((r.m_0A / 2) * 2 == r.m_0A) {
        if (r.m_0A >= 0)
            y -= 9.0f;
        else
            y += 9.0f;
        pos->m_0C = y;
    }
    pos->m_08 = sub_003D4184(x);
    pos->m_0C = sub_003D4184(pos->m_0C);
}
