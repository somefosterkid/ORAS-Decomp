//@flags: fpreg
//! DllKawaigari:0x00021994 sub_DllKawaigari_00021994
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0000DC08.h"
#include "DllKawaigari/KgDelta.h"
#include "DllKawaigari/KgWarp.h"

extern "C" {
__pure s32 sub_DllKawaigari_000001E8(s32 a, s32 b);
s32 sub_DllKawaigari_0000DEF0(Unk_DllKawaigari_this_0000DC08 *self, KgWarpWork *work, s32 x, s32 y, s32 cx, s32 cy, s32 c, s32 s, s32 w, s32 h);
s32 sub_DllKawaigari_000107FC(KgDelta *in, KgDelta *out, u16 id);
s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
s32 sub_DllKawaigari_000216EC(s32 x, s32 y, s32 cx, s32 cy, s32 rotA, s32 rotB, u16 *outX, u16 *outY);
}

extern "C" s32 sub_DllKawaigari_00021994(Unk_DllKawaigari_this_0000DC08 *self, s32 x, s32 y, s32 mulX, s32 divX, s32 mulY, s32 divY, u32 size, s32 kind, u32 points, KgScreenPos *out, u16 *order, KgWarpWork *work) {
    s32 n;
    if (divX == 0 || divY == 0) {
        return -25;
    }
    if (mulX == 0 || mulY == 0 || mulX > self->m_0 * divX || mulY > self->m_2 * divY) {
        return -26;
    }
    if (((u16) size) == 0 || ((u16) (size >> 16)) == 0 || ( size) > 28 || ((u16) (size >> 16)) > 20 || ((u16) size) * ((u16) (size >> 16)) > 400) {
        return -27;
    }
    u16 id = kind;
    if (id != 0 && id != 1 && id != 2 && id != 3 && id != 4 && id != 5 && id != 6 && id != 7 && id != 8 && id != 9 && id != 10 && id != 11) {
        return -28;
    }
    s32 num = kind >> 16;
    if (num <= 0 || (s16)points <= 0 || (s16)(points >> 16) <= 0) {
        return -21;
    }
    if (out == 0 || order == 0) {
        return -41;
    }
    if (work == 0) {
        return -15;
    }
    s32 c = work->m_rotation.m_a;
    if (c < -0x40000 || c > 0x40000) {
        return -21;
    }
    s32 s = work->m_rotation.m_b;
    if (s < -0x40000) {
        return -21;
    }
    if (s > 0x40000) {
        return -21;
    }
    s32 r = sub_DllKawaigari_0000DEF0(self, work, x, y, sub_DllKawaigari_000001E8(mulX, divX), sub_DllKawaigari_000001E8(mulY, divY), c, s, ((u16) size), ((u16) (size >> 16)));
    if (r != 0) {
        return r;
    }
    KgDelta in;
    {
        KgDelta delta;
        in.m_count = num;
        in.m_data = work->m_values;
        delta.m_count = points;
        delta.m_data = work->m_points;
        if (sub_DllKawaigari_000107FC(&in, &delta, id) != 0) {
            return -1;
        }
        s32 divX2 = divX * 2;
        u16 outY;
        n = (s16)(points >> 16) * 2;
        s32 divY2 = divY * 2;
        u16 outX;
        if (id == 0 || id == 6 || self->m_0 != 64 || self->m_2 != 64) {
            {
                s16 i = 0, j = 1, k = 0;
                if (n > i) {
                    for (;;) {
                        s16 cy = sub_DllKawaigari_000001E8(mulY, divY2);
                        s16 cx = sub_DllKawaigari_000001E8(mulX, divX2);
                        s16 sy = sub_DllKawaigari_000001B0((s16)delta.m_data[j] * mulY, divY) >> 10;
                        s16 sx = sub_DllKawaigari_000001B0((s16)delta.m_data[i] * mulX, divX) >> 10;
                        r = sub_DllKawaigari_000216EC(sx, sy, cx, cy, work->m_rotation.m_a, work->m_rotation.m_b, &outX, &outY);
                        if (r != 0) {
                            return r;
                        }
                        out[order[k]].m_x = x - sub_DllKawaigari_000001E8(mulX, divX2) + outX;
                        out[order[k]].m_y = y - sub_DllKawaigari_000001E8(mulY, divY2) + outY;
                        i += 2;
                        j += 2;
                        k++;
                        if (!(n > i)) break;
                    }
                }
            }
        } else {
            {
                s16 i = 0, j = 1, k = 0;
                if (n > i) {
                    for (;;) {
                        s16 cy = sub_DllKawaigari_000001E8(mulY, divY2);
                        s16 cx = sub_DllKawaigari_000001E8(mulX, divX2);
                        s16 sy = sub_DllKawaigari_000001B0((s16)delta.m_data[j] * mulY, divY) >> 6;
                        s16 sx = sub_DllKawaigari_000001B0((s16)delta.m_data[i] * mulX, divX) >> 6;
                        r = sub_DllKawaigari_000216EC(sx, sy, cx, cy, work->m_rotation.m_a, work->m_rotation.m_b, &outX, &outY);
                        if (r != 0) {
                            return r;
                        }
                        s16 px = outX + (x - sub_DllKawaigari_000001E8(mulX, divX2)) * 16;
                        s16 py = outY + (y - sub_DllKawaigari_000001E8(mulY, divY2)) * 16;
                        out[order[k]].m_x = px * 11 / 64;
                        out[order[k]].m_y = py * 11 / 64 - 16;
                        i += 2;
                        j += 2;
                        k++;
                        if (!(n > i)) break;
                    }
                }
            }
        }
    }
    return 0;
}
