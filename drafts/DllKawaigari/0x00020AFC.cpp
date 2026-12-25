//@flags: fpreg
//! DllKawaigari:0x00020AFC sub_DllKawaigari_00020AFC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_000127E0.h"

extern "C" s32 sub_DllKawaigari_000001B0(s32 num, s32 den);

extern "C" s32 sub_DllKawaigari_00020AFC(Unk_DllKawaigari_this_000127E0 *arg0, s32 *arg1) {
    s32 zero = 0;
    {
        s32 i = zero;
        if (arg0->m_0 > zero) {
            do {
                Unk_DllKawaigari_Record_000127E0 *rec = &arg0->m_8[i];
                rec->m_20 = rec->m_8 - rec->m_4;
                rec->m_0 = 1;
                s32 mx = rec->m_14 <= rec->m_18 ? rec->m_18 : rec->m_14;
                rec->m_24 = rec->m_1c - mx;
                if (rec->m_20 == zero) {
                    rec->m_28 = zero;
                } else {
                    rec->m_28 = sub_DllKawaigari_000001B0(((rec->m_1c - rec->m_14) + (rec->m_1c - rec->m_18)) * 100, rec->m_20);
                }
                s32 centre = rec->m_c;
                s32 lowBound = rec->m_4;
                s32 highBound = rec->m_8;
                s32 val = rec->m_1c;
                s32 r0v = zero;
                s32 r1v = zero;
                s32 lo = centre - 1;
                s32 hi = centre + 1;
                s32 lowBound_in = lowBound;
                s32 hi_in = hi;
                if (lowBound_in <= lo && hi_in <= highBound) {
                    r1v = val - arg1[lo];
                    r0v = val - arg1[hi_in];
                }
                lo -= 1;
                hi += 1;
                if (lowBound <= lo && hi <= highBound) {
                    r1v += val - arg1[lo];
                    r0v += val - arg1[hi];
                }
                lo -= 1;
                hi += 1;
                if (lowBound <= lo && hi <= highBound) {
                    r1v += val - arg1[lo];
                    r0v += val - arg1[hi];
                }
                if (r0v < r1v) {
                    if (r1v == zero) {
                        r1v = 1;
                    }
                    rec->m_2c = sub_DllKawaigari_000001B0(r0v * 100, r1v);
                } else if (r0v > r1v) {
                    if (r0v == 0) {
                        r0v = 1;
                    }
                    rec->m_2c = sub_DllKawaigari_000001B0(r1v * 100, r0v);
                } else {
                    rec->m_2c = 100;
                }
                ++i;
            } while (arg0->m_0 > i);
        }
        i = 0;
        if (arg0->m_4 > 0) {
            do {
                Unk_DllKawaigari_Record_000127E0 *rec = &arg0->m_3c8[i];
                rec->m_20 = rec->m_8 - rec->m_4;
                rec->m_0 = 2;
                s32 mn = rec->m_14 > rec->m_18 ? rec->m_18 : rec->m_14;
                rec->m_24 = mn - rec->m_1c;
                if (rec->m_20 == zero) {
                    rec->m_28 = zero;
                } else {
                    rec->m_28 = sub_DllKawaigari_000001B0(((rec->m_14 - rec->m_1c) + (rec->m_18 - rec->m_1c)) * 100, rec->m_20);
                }
                s32 centre = rec->m_c;
                s32 lowBound = rec->m_4;
                s32 highBound = rec->m_8;
                s32 val = rec->m_1c;
                s32 r0v = zero;
                s32 r1v = zero;
                s32 lo = centre - 1;
                s32 hi = centre + 1;
                s32 lo_in = lo;
                if (lowBound <= lo_in && hi <= highBound) {
                    r1v = arg1[lo_in] - val;
                    r0v = arg1[hi] - val;
                }
                lo -= 1;
                hi += 1;
                if (lowBound <= lo && hi <= highBound) {
                    r1v += arg1[lo] - val;
                    r0v += arg1[hi] - val;
                }
                lo -= 1;
                hi += 1;
                if (lowBound <= lo && hi <= highBound) {
                    r1v += arg1[lo] - val;
                    r0v += arg1[hi] - val;
                }
                if (r0v < r1v) {
                    if (r1v == zero) {
                        r1v = 1;
                    }
                    rec->m_2c = sub_DllKawaigari_000001B0(r0v * 100, r1v);
                } else if (!(r1v < r0v)) {
                    rec->m_2c = 100;
                } else {
                    if (r0v == zero) {
                        r0v = 1;
                    }
                    rec->m_2c = sub_DllKawaigari_000001B0(r1v * 100, r0v);
                }
                ++i;
            } while (arg0->m_4 > i);
        }
    }
    return zero;
}
