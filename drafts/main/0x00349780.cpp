//@flags: fpregO2
//! 0x00349780 sub_main_00349780
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_00349780.h"

extern "C" f32 sub_main_0035C6C0(f32, f32, f32, f32);

static __forceinline f32 MinF(const f32 &a, const f32 &b)
{
    if (a <= b) {
        return a;
    } else {
        return b;
    }
}

static __forceinline f32 Weight(const Unk_main_00349780 *self, f32 color, f32 low, const int &step)
{
    f32 s = step * 0.25f;
    return sub_main_0035C6C0(((1.0f - s) * color + low * s) * (1.0f / 255.0f), step * 0.25f, self->m_300, self->m_304);
}

static __forceinline void Approach(Vec3 &cur, const Vec3 &from, const Vec3 &to, f32 t, const f32 &rate)
{
    f32 x = from.x;
    f32 y = from.y;
    f32 z = from.z;
    f32 dx = to.x - x;
    f32 dy = to.y - y;
    f32 dz = to.z - z;
    x += dx * t;
    y += dy * t;
    z += dz * t;
    cur.x += (x - cur.x) * rate;
    cur.y += (y - cur.y) * rate;
    cur.z += (z - cur.z) * rate;
}

extern "C" void sub_main_00349780(Unk_main_00349780 *self)
{
    for (int i = 0; i < 5; i++) {
        f32 next = self->m_2ec[(i + 1) % 5];
        f32 color = self->m_2ec[i];
        f32 low = MinF(color, next);
        f32 rate = 0.1f;
        for (int j = 0; j < 4; j++) {
            int point = i * 8 + j;
            int vertex = i * 24 + j * 3;
            Unk_main_00349780 * self_in = self;
            f32 t = Weight(self_in, color, low, j);
            f32 arg1_4 = rate;
            Unk_main_00349780 * arg3_1 = self_in;
            Approach(self_in->m_294[vertex].pos, arg3_1->m_3c, self_in->m_a8[point], t, rate);
            t = Weight(self_in, color, low, j + 1);
            Unk_main_00349780 * arg2_1 = self_in;
            Approach(self_in->m_294[vertex + 2].pos, arg2_1->m_3c, self_in->m_a8[point + 1], t, arg1_4);
            point = i * 8 + (8 - j);
            vertex = i * 24 + (8 - j) * 3 - 1;
            int point_in = point;
            t = Weight(self_in, next, low, j);
            Approach(self_in->m_294[vertex].pos, self_in->m_3c, self_in->m_a8[point_in], t, rate);
            t = Weight(self_in, next, low, j + 1);
            Unk_main_00349780_Vertex *list1 = self_in->m_294;
            Approach(list1[vertex - 2].pos, self_in->m_3c, self_in->m_a8[point_in - 1], t, rate);
        }
    }
}
