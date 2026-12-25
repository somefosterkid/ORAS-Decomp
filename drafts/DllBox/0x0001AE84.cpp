//@flags: fpreg
//! DllBox:0x0001AE84 sub_DllBox_0001AE84
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_0001AE84.h"

extern "C" void sub_DllBox_00000390(Vec3 *out, s32 layout, s32 kind, u32 pane);
extern "C" void sub_DllBox_00000398(s32 layout, s32 kind, u32 pane, const void *pos);
extern "C" void sub_DllBox_00000410(s32 layout, s32 kind, s32 anim, u32 pane, s32 x, s32 y);

static __forceinline const u32 *StartTable(s32 count)
{
    if (count == 7) {
        return data_DllBox_00020650[0].m_0;
    }
    if (count == 0xF) {
        return data_DllBox_00020650[0].m_20;
    }
    if (count == 0x17) {
        return data_DllBox_00020650[0].m_60;
    }
    return data_DllBox_00020650[0].m_c0;
}

static __forceinline const u32 *EndTable(s32 count)
{
    if (count == 7) {
        return data_DllBox_00020650[1].m_0;
    }
    if (count == 0xF) {
        return data_DllBox_00020650[1].m_20;
    }
    if (count == 0x17) {
        return data_DllBox_00020650[1].m_60;
    }
    return data_DllBox_00020650[1].m_c0;
}

extern "C" void sub_DllBox_0001AE84(Unk_DllBox_0001AE84 *self, s32 index, s32 next, s32 count)
{
    const u32 *start = StartTable(count);
    const u32 *end = EndTable(count);
    self->m_41c[0].m_0 = start[index];
    Vec3 pos;
    sub_DllBox_00000390(&pos, self->m_4, 2, end[index]);
    self->m_41c[0].m_10 = pos;
    {
        if (!(index != next && next != 0xFF)) {
            Vec3 from;
            Vec3 to;
            sub_DllBox_00000390(&from, self->m_4, 2, start[index]);
            sub_DllBox_00000390(&to, self->m_4, 2, end[index]);
            self->m_41c[0].m_4.x = (to.x - from.x) * 0.125f;
            self->m_41c[0].m_4.y = (to.y - from.y) * 0.125f;
            self->m_41c[0].m_4.z = 0.0f;
            self->m_454 = 1;
        } else {
            Vec3 from;
            Vec3 to;
            Vec3 tmp;
            sub_DllBox_00000390(&from, self->m_4, 2, start[index]);
            sub_DllBox_00000390(&to, self->m_4, 2, end[next]);
            self->m_41c[0].m_4.x = (to.x - from.x) * 0.125f;
            self->m_41c[0].m_4.y = (to.y - from.y) * 0.125f;
            self->m_41c[0].m_4.z = 0.0f;
            self->m_41c[1].m_0 = start[next];
            sub_DllBox_00000390(&tmp, self->m_4, 2, end[next]);
            self->m_41c[1].m_10 = tmp;
            Unk_DllBox_0001AE84 * self_in = self;
            sub_DllBox_00000390(&tmp, self_in->m_4, 2, start[next]);
            from = tmp;
            sub_DllBox_00000390(&tmp, self->m_4, 2, end[index]);
            to = tmp;
            self->m_41c[1].m_4.x = (to.x - from.x) * 0.125f;
            self->m_41c[1].m_4.y = (to.y - from.y) * 0.125f;
            self->m_41c[1].m_4.z = 0.0f;
              const u32 *next_table = StartTable(count);
              sub_DllBox_00000410(self->m_4, 2, -1, next_table[next], 0, 0);
            sub_DllBox_00000398(self->m_4, 2, start[next], &from);
            self->m_454 = 2;
        }
        self->m_456 = 0;
    }
}
