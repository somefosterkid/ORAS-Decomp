//@flags: fpregNoai
//~ DllKawaigari:0x00020600 sub_DllKawaigari_00020600
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_flow_00020600_A4.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"

// kept for its caller
extern "C" const s8 data_DllKawaigari_00044320[3][4];
extern "C" void sub_DllKawaigari_00020AFC(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);
extern "C" void sub_DllKawaigari_000127E0(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);

extern "C" s32 sub_DllKawaigari_00021188(const s32 *vals, s32 n, Unk_DllKawaigari_00021188_Result *result) {
  s32 value = n;  // needed for the match
  Unk_DllKawaigari_00021188_Result * result2 = result;  // needed for the match
    s32 length = value;  // needed for the match
    {  // needed for the match
        const s32* values;
        Unk_DllKawaigari_00021188_Result* ranges = result2;  // needed for the match
        Unk_DllKawaigari_00021188_Slopes buf;
        s32 dir = 0;
        buf.m_8c = 0;
        s32 total = length;  // needed for the match
        s32 m = total - 1;
        values = vals;
        s32 mode = 1;
        {  // needed for the match
            s32 *out = buf.m_0;
            const s32 *last = values + m;
            for (const s32 *p = values; p < last; ++p) {
                s32 a = p[0];
                s32 b = p[1];
                if (a < b) {
                    dir = 2;
                }
                if (a > b) {
                    dir = 0;
                }
                if (a == b) {
                    dir = 1;
                }
                *out++ = data_DllKawaigari_00044320[mode][dir];
                if (dir != 1) {
                    mode = dir;
                }
            }
            if (dir != 1) {
                mode = dir;
            }
            *out = data_DllKawaigari_00044320[mode][3];
        }
        s32 *first = &buf.m_0[buf.m_8c];
        for (s32 *q = &buf.m_0[m - 1]; q >= first; --q) {
            if (*q == 0) {
                *q = q[1];
            }
        }
        s32 num0 = 0;
        s32 count = 0;
        s32 state = 0;
        for (s32 i = 0; i < length; ++i) {
            switch (state) {
            case 0:
                if (buf.m_0[i] == -2) {
                    ranges->m_8[num0].m_4 = i;
                    ranges->m_8[num0].m_14 = values[i];
                    state = 1;
                }
                break;
            case 1:
                switch (buf.m_0[i]) {
                case -2:
                    ranges->m_8[num0].m_4 = i;
                    ranges->m_8[num0].m_14 = values[i];
                    break;
                case 2:
                    ranges->m_8[num0].m_c = i;
                    ranges->m_8[num0].m_1c = values[i];
                    count = 1;
                    state = 2;
                    break;
                }
                break;
            case 2:
                if (buf.m_0[i] == 2) {
                    count++;
                } else if (buf.m_0[i] == -2) {
                    ranges->m_8[num0].m_8 = i;
                    ranges->m_8[num0].m_18 = values[i];
                    state = 0;
                    ranges->m_8[num0].m_c += count / 2;
                    ranges->m_8[num0].m_1c = values[ranges->m_8[num0].m_c];
                    num0++;
                    i--;
                }
                break;
            default:
                return -1;
            }
        }
        s32 num1 = 0;
        state = 0;
        count = 0;
        for (s32 i = 0; i < length; ++i) {
            switch (state) {
            case 0:
                if (buf.m_0[i] == 2) {
                    ranges->m_3c8[num1].m_4 = i;
                    state = 1;
                    ranges->m_3c8[num1].m_14 = values[i];
                }
                break;
            case 1:
                if (buf.m_0[i] == 2) {
                    ranges->m_3c8[num1].m_4 = i;
                    ranges->m_3c8[num1].m_14 = values[i];
                } else if (buf.m_0[i] == - 2) {
                    ranges->m_3c8[num1].m_c = i;
                    count = 1;
                    ranges->m_3c8[num1].m_1c = values[i];
                    state = 2;
                }
                break;
            case 2:
                if (buf.m_0[i] == -2) {
                    count++;
                } else if (buf.m_0[i] == 2) {
                    ranges->m_3c8[num1].m_8 = i;
                    ranges->m_3c8[num1].m_18 = values[i];
                    state = 0;
                    s32 tmp4 = count;  // needed for the match
                    s32 tmp5 = tmp4;  // needed for the match
                    ranges->m_3c8[num1].m_c += tmp5 / 2;
                    ranges->m_3c8[num1].m_1c = values[ranges->m_3c8[num1].m_c];
                    num1++;
                    i--;
                }
                break;
            default:
                return -1;
            }
        }
        ranges->m_0 = num0;
        ranges->m_4 = num1;
        sub_DllKawaigari_00020AFC(ranges, values);
        sub_DllKawaigari_000127E0(ranges, values);
    }
    return 0;
}

extern "C" s32 sub_DllKawaigari_00020E14(s32 *image, s32 *rect, s32 *samples);
extern "C" void sub_DllKawaigari_000214BC(s32 *samples, s32 n);
extern "C" void sub_DllKawaigari_00020EE0(Unk_DllKawaigari_00020EE0_Self *range, s32 *samples);

extern "C" s32 sub_DllKawaigari_00020600(s32 *image0, s32 *image1, s32 x, s32 y, Unk_DllKawaigari_flow_00020600_A4 *self) {
    s32 yPos = y;  // needed for the match
    s32 rect[4];
    Unk_DllKawaigari_00021188_Result result;
    self->m_4f0 = -1;
    s32 left = x - 0x10, top = yPos - 0x10;
    rect[0] = left;
    rect[1] = top;
    rect[2] = left + 0x1f;
    rect[3] = top + 0x1f;
    sub_DllKawaigari_00020E14(image0, rect, self->m_0);
    sub_DllKawaigari_000214BC(self->m_0, 0x20);
    sub_DllKawaigari_000214BC(self->m_0, 0x20);
    sub_DllKawaigari_00021188(self->m_0, 0x20, &result);
    s32 i;
    for (i = 0; i < result.m_4; i++) {
        Unk_DllKawaigari_00020EE0_Self *range = &result.m_3c8[i];
        if (range->m_4 <= 0x10 && 0x10 <= range->m_8) {
            sub_DllKawaigari_00020EE0(range, self->m_0);
            self->m_400 = *range;
            self->m_514 = self->m_520 = range->m_10;
            break;
        }
    }
    if (result.m_4 == i) {
        self->m_400.Clear();
        self->m_514 = self->m_520 = -1;
        return -1;
    }
    sub_DllKawaigari_00020E14(image1, rect, self->m_80);
    sub_DllKawaigari_000214BC(self->m_80, 0x20);
    sub_DllKawaigari_000214BC(self->m_80, 0x20);
    sub_DllKawaigari_00021188(self->m_80, 0x20, &result);
    for (i = result.m_0 - 1; i > -1; i--) {
        Unk_DllKawaigari_00020EE0_Self *range = &result.m_8[i];  // needed for the match
        if (range->m_c < 0x10) {
            self->m_430 = *range;
            break;
        }
    }
    if (i == -1) {
        self->m_430.Clear();
    }
    for (i = result.m_0 - 1; i > -1; i--) {
        Unk_DllKawaigari_00020EE0_Self *range = &result.m_8[i];  // needed for the match
        if (range->m_c < self->m_514) {
            self->m_460 = *range;
            break;
        }
    }
    if (i == -1) {
        self->m_460.Clear();
        self->m_514 = self->m_520 = -1;
        return -1;
    }
    s32 v = self->m_460.m_c;
    self->m_524.m_4 = v;
    self->m_524.m_0 = v;
    self->m_524.Start(self->m_460.m_c, 8);
    self->m_4f0 = 1;
    return 0;
}
