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
    s32 *slope;
    s32 begin = 0;
    s32 dir = 0;
    Unk_DllKawaigari_00024108_Table table = data_DllKawaigari_000E030C;
    s32 m = n - 1;
    {
        s32 mode = 1;
        slope = data_DllKawaigari_00062394;
        {
            s32 *out = slope;
            for (const s32 *p = vals; p < m + vals; ++p) {
                s32 a = p[0];
                s32 b = p[1];
                if (Ask1(a, b)) {
                    dir = 2;
                }
                if (a > b) {
                    dir = 0;
                }
                if (a == b) {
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
    s32 num0 = 0;
    Unk_DllKawaigari_00020EE0_Self *low = result->m_8;
    int state = 0;
    s32 count = 0;
    for (s32 i = 0; i < n; ++i) {
        switch (state) {
        case 0:
            if (slope[i] == -2) {
                low[num0].m_4 = i;
                low[num0].m_14 = vals[i];
                state = 1;
            }
            break;
        case 1:
            switch (slope[i]) {
            case -2:
                low[num0].m_4 = i;
                low[num0].m_14 = vals[i];
                break;
            case 2:
                low[num0].m_c = i;
                low[num0].m_1c = vals[i];
                count = 1;
                state = 2;
                break;
            }
            break;
        case 2:
            if (slope[i] == 2) {
                count++;
            } else if (slope[i] == -2) {
                low[num0].m_8 = i;
                low[num0].m_18 = vals[i];
                state = 0;
                low[num0].m_c += count / 2;
                low[num0].m_1c = vals[low[num0].m_c];
                num0++;
                i--;
            }
            break;
        default:
            return -1;
        }
    }
    s32 num1 = 0;
    Unk_DllKawaigari_00020EE0_Self *high = result->m_3c8;
    state = 0;
    count = 0;
    for (s32 i = 0; i < n; ++i) {
        switch (state) {
        case 0:
            if (slope[i] == 2) {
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
    result->m_0 = num0;
    result->m_4 = num1;
    sub_DllKawaigari_0002273C(result, vals);
    sub_DllKawaigari_00009568(result, vals);
    return 0;
}
