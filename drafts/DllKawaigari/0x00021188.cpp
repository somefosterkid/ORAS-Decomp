//! DllKawaigari:0x00021188 sub_DllKawaigari_00021188
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"
extern "C" const s8 data_DllKawaigari_00044320[3][4];
extern "C" void sub_DllKawaigari_00020AFC(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);
extern "C" void sub_DllKawaigari_000127E0(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);

extern "C" s32 sub_DllKawaigari_00021188(const s32 *vals, s32 n, Unk_DllKawaigari_00021188_Result *result) {
    s32 h1 = n;
    s32 n_l = h1;
    Unk_DllKawaigari_00021188_Result * result_l = result;
    s32 length = n_l;
    {
        const s32* values;
        Unk_DllKawaigari_00021188_Result* ranges = result_l;
        Unk_DllKawaigari_00021188_Slopes buf;
        s32 dir = 0;
        buf.m_8c = 0;
        s32 total = length;
        s32 m = total - 1;
        values = vals;
        s32 mode = 1;
        {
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
        s32 state = 0;
        s32 count = 0;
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
        state = 0;
        count = 0;
        s32 num1 = 0;
        for (s32 i = 0; i < length; ++i) {
            switch (state) {
            case 0:
                Unk_DllKawaigari_00021188_Result * h4 = ranges;
                if (buf.m_0[i] == 2) {
                    h4->m_3c8[num1].m_4 = i;
                    state = 1;
                    ranges->m_3c8[num1].m_14 = values[i];
                }
                break;
            case 1:
                if (buf.m_0[i] == 2) {
                    ranges->m_3c8[num1].m_4 = i;
                    ranges->m_3c8[num1].m_14 = values[i];
                } else if (buf.m_0[i] == - 2) {
                    s32 h0 = 2;
                    Unk_DllKawaigari_00021188_Result * h2 = ranges;
                    h2->m_3c8[num1].m_c = i;
                    count = 1;
                    h2->m_3c8[num1].m_1c = values[i];
                    state = h0;
                }
                break;
            case 2:
                if (buf.m_0[i] == -2) {
                    count++;
                } else if (buf.m_0[i] == 2) {
                    ranges->m_3c8[num1].m_8 = i;
                    ranges->m_3c8[num1].m_18 = values[i];
                    state = 0;
                    s32 tmp4 = count;
                    s32 tmp5 = tmp4;
                    ranges->m_3c8[num1].m_c += tmp5 / 2;
                    u32 h3 = ranges->m_3c8[num1].m_c;
                    const s32 * h5 = values;
                    ranges->m_3c8[num1].m_1c = h5[h3];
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
