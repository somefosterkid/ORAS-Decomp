//@flags: fpregNoai
//! DllKawaigari:0x00023B74 sub_DllKawaigari_00023B74
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_flow_00020600_A4.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"

// kept for its caller
// twin of DllKawaigari:0x00020EE0 sub_DllKawaigari_00020EE0 (tools/g6/twinxfer.py, distance 0)

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);
extern "C" s32 sub_DllKawaigari_000220C0(s32 pos, const s32 *data, s32 size, s32 reach);

static inline s32 Ratio(s32 left, s32 right) {
    if (right < left) {
        return sub_DllKawaigari_000001B0(right * 100, left);
    } else if (right > left) {
        return sub_DllKawaigari_000001B0(left * 100, right);
    }
    return 100;
}

static inline s32 Balance(s32 pos, const s32 *data, s32 size, s32 reach) {
    s32 least = data[pos];
    s32 right = 0;
    s32 hi = pos;
    s32 left = 0;
    s32 n = 0;
    s32 lo = pos;
    while (n < reach) {
        lo--;
        hi++;
        if (lo < 0 || hi >= size) {
            break;
        }
        s32 a = data[lo];
        s32 b = data[hi];
        n++;
        least = (a < least) ? a : least;
        least = (b < least) ? b : least;
        left += a;
        right += b;
    }
    left -= least * n;
    right -= least * n;
    return Ratio(left, right);
}

extern "C" s32 sub_DllKawaigari_00023F14(Unk_DllKawaigari_00020EE0_Self *self, const s32 *data) {
    s32 pos = self->m_c;
    s32 here = sub_DllKawaigari_000220C0(pos, data, 0x20, 3);
    const s32 *data_in = data;
    s32 before = sub_DllKawaigari_000220C0(self->m_c - 1, data_in, 0x20, 3);
    s32 after = sub_DllKawaigari_000220C0(self->m_c + 1, data_in, 0x20, 3);
    if (before > after) {
        if (here >= before) {
            self->m_10 = pos;
            return -1;
        }
        pos--;
        if (pos - 1 >= 0) {
            if (Balance(pos - 1, data_in, 0x20, 3) > before) {
                pos--;
            }
        }
    } else {
        if (here >= after) {
            self->m_10 = pos;
            return -1;
        }
        pos++;
        s32 after_in = after;
        if (pos + 1 < 0x20) {
            if (Balance(pos + 1, data_in, 0x20, 3) > after_in) {
                pos++;
            }
        }
    }
    self->m_10 = pos;
    return pos;
}

extern s32 data_DllKawaigari_0006102C[4];
extern Unk_DllKawaigari_00021188_Result data_DllKawaigari_0006103C;
extern "C" s32 sub_DllKawaigari_00023E60(s32 *image, s32 *rect, s32 *samples);
extern "C" void sub_DllKawaigari_00024458(s32 *samples, s32 n);
extern "C" void sub_DllKawaigari_00024108(s32 *samples, s32 n, Unk_DllKawaigari_00021188_Result *out);

extern "C" s32 sub_DllKawaigari_00023B74(s32 *image0, s32 *image1, s32 x, s32 y, Unk_DllKawaigari_flow_00020600_A4 *self) {
  Unk_DllKawaigari_flow_00020600_A4 *self_s = self;
  s32 * image0_l = image0;
  s32 x_l = x;
    self->m_4f0 = -1;
    x_l -= 0x10;
    y -= 0x10;
    data_DllKawaigari_0006102C[0] = x_l;
    data_DllKawaigari_0006102C[1] = y;
    data_DllKawaigari_0006102C[2] = x_l + 0x1f;
    data_DllKawaigari_0006102C[3] = y + 0x1f;
    sub_DllKawaigari_00023E60(image0_l, data_DllKawaigari_0006102C, self_s->m_0);
    sub_DllKawaigari_00024458(self_s->m_0, 0x20);
    sub_DllKawaigari_00024458(self_s->m_0, 0x20);
    sub_DllKawaigari_00024108(self_s->m_0, 0x20, &data_DllKawaigari_0006103C);
    s32 i;
    for (i = 0; i < data_DllKawaigari_0006103C.m_4; i++) {
        Unk_DllKawaigari_00020EE0_Self *range = &data_DllKawaigari_0006103C.m_3c8[i];
        if (range->m_4 <= 0x10 && 0x10 <= range->m_8) {
            sub_DllKawaigari_00023F14(range, self_s->m_0);
            self_s->m_400 = *range;
            self_s->m_514 = self_s->m_520 = range->m_10;
            break;
        }
    }
    if (data_DllKawaigari_0006103C.m_4 == i) {
        self_s->m_400.Clear();
        self_s->m_514 = self_s->m_520 = -1;
        return -1;
    }
    sub_DllKawaigari_00023E60(image1, data_DllKawaigari_0006102C, self_s->m_80);
    sub_DllKawaigari_00024458(self_s->m_80, 0x20);
    sub_DllKawaigari_00024458(self_s->m_80, 0x20);
    sub_DllKawaigari_00024108(self_s->m_80, 0x20, &data_DllKawaigari_0006103C);
    for (i = data_DllKawaigari_0006103C.m_0 - 1; i > -1; i--) {
        Unk_DllKawaigari_00020EE0_Self *range = &data_DllKawaigari_0006103C.m_8[i];
        if (range->m_c < 0x10) {
            self_s->m_430 = *range;
            break;
        }
    }
    if (i == -1) {
        self_s->m_430.Clear();
    }
    for (i = data_DllKawaigari_0006103C.m_0 - 1; i > -1; i--) {
        Unk_DllKawaigari_00020EE0_Self *range = &data_DllKawaigari_0006103C.m_8[i];
        if (range->m_c < self_s->m_514) {
            self_s->m_460 = *range;
            break;
        }
    }
    if (i == -1) {
        self_s->m_460.Clear();
        self_s->m_514 = self_s->m_520 = -1;
        return -1;
    }
    self_s->m_524.Start(self_s->m_460.m_c, 8);
    { s8 *g_4f0 = &self_s->m_4f0; (*g_4f0) = 1;
    return 0; }
}
