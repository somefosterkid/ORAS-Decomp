//! DllKawaigari:0x00024108 sub_DllKawaigari_00024108
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"
extern "C" const Unk_DllKawaigari_00024108_Table data_DllKawaigari_000E030C;
extern "C" s32 data_DllKawaigari_00062394[];
extern "C" void sub_DllKawaigari_0002273C(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);
extern "C" void sub_DllKawaigari_00009568(Unk_DllKawaigari_00021188_Result *result, const s32 *vals);

static __forceinline bool Ask1(s32 a, s32 b) {
    if (a < b) {
        return true;
    }
    return false;
}

//! DllKawaigari:0x00024108 sub_DllKawaigari_00024108
extern "C" s32 sub_DllKawaigari_00024108(const s32 *vals, s32 n, Unk_DllKawaigari_00021188_Result *result) {
    Unk_DllKawaigari_00020EE0_Self *high;
    s32 *slope;
    s32 begin = 0;
    s32 dir = 0;
    Unk_DllKawaigari_00024108_Table table = data_DllKawaigari_000E030C;
    s32 h4 = n;
    s32 m = h4 - 1;
    {
        s32 mode = 1;
        slope = data_DllKawaigari_00062394;
        {
            s32 *out = slope;
            for (const s32 *p = vals; p < m + vals; ++p) {
                s32 a = p[0];
                s32 b = p[1];
                s32 h1 = a;
                if (Ask1(h1, b)) {
                    dir = 2;
                }
                if (h1 > b) {
                    dir = 0;
                }
                if (h1 == b) {
                    dir = 1;
                }
                *out++ = table.m_0[mode][dir];
                if (dir != 1) {
                    mode = dir;
                }
            }
            if (dir != 1) {
                mode = dir;
            }
            *out = table.m_0[mode][3];
        }
    }
    s32 *first = &slope[begin];
    for (s32 *q = &slope[m - 1]; q >= first; --q) {
        if (*q == 0) {
            *q = q[1];
        }
    }
    dir = 0;
    int state = 0;
    s32 count = 0;
    m = 0;
    Unk_DllKawaigari_00020EE0_Self *low = result->m_8;
    for (s32 i = 0; i < n; ++i) {
        switch (state) {
        case 0:
            if (slope[i] == -2) {
                state = 1;
                low[m].m_4 = i;
                low[m].m_14 = vals[i];
            }
            break;
        case 1:
            switch (slope[i]) {
            case -2:
                low[m].m_4 = i;
                low[m].m_14 = vals[i];
                break;
            case 2:
                low[m].m_c = i;
                low[m].m_1c = vals[i];
                count = 1;
                state = 2;
                break;
            }
            break;
        case 2:
            if (slope[i] == 2) {
                count++;
            } else if (slope[i] == -2) {
                low[m].m_8 = i;
                const s32 * h3 = vals;
                low[m].m_18 = h3[i];
                state = 0;
                low[m].m_c += count / 2;
                s32 h0 = low[m].m_c;
                low[m].m_1c = h3[h0];
                m++;
                i--;
            }
            break;
        default:
            return -1;
        }
    }
    Unk_DllKawaigari_00020EE0_Self * h5 = result->m_3c8;
    high = h5;
    count = 0;
    s32 num1 = 0;
    state = dir;
    for (s32 i = 0; i < n; ++i) {
        switch (state) {
        case 0:
            s32 h2 = slope[i];
            if (h2 == 2) {
                high[num1].m_4 = i;
                state = 1;
                high[num1].m_14 = vals[i];
            }
            break;
        case 1:
            if (slope[i] == 2) {
                high[num1].m_4 = i;
                high[num1].m_14 = vals[i];
            } else if (slope[i] == - 2) {
                high[num1].m_c = i;
                count = 1;
                high[num1].m_1c = vals[i];
                state = 2;
            }
            break;
        case 2:
            if (slope[i] == -2) {
                count++;
            } else if (slope[i] == 2) {
                state = 0;
                high[num1].m_8 = i;
                high[num1].m_18 = vals[i];
                high[num1].m_c += count / 2;
                high[num1].m_1c = vals[high[num1].m_c];
                num1++;
                i--;
            }
            break;
        default:
            return -1;
        }
    }
    result->m_0 = m;
    result->m_4 = num1;
    sub_DllKawaigari_0002273C(result, vals);
    sub_DllKawaigari_00009568(result, vals);
    return 0;
}
