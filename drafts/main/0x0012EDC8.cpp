//@flags: fpreg
//! 0x0012EDC8 sub_main_0012EDC8
#include "types.h"
#include <string.h>
#include "main/Unk_main_0016A820.h"

extern const s16 data_00580D70[];
extern const s16 data_00580D8A[];

static __forceinline void SetPair(s16 &value, int newIndex, s16 &index, const s16 &newValue) {
    index = newIndex;
    value = newValue;
}

static __forceinline s16 Unpack(const s16 &value, s16 base) {
    s16 v = value;
    s16 b = base;
    if (v != 0 && b >= 0) {
        return b + v - 1;
    }
    return -1;
}

static __forceinline s16 Previous(const s16 &value) {
    if (value != 0) {
        return value - 1;
    }
    return -1;
}

extern "C" void sub_main_0012EDC8(Unk_main_0012EDC8 *out, const Unk_main_0016A820 *src) {
    Unk_main_0016A820 rec;
    sub_main_0016A820(&rec, src);
    s16 e[13] = {rec.m_00_11, rec.m_00_16, rec.m_00_19, rec.m_00_23, rec.m_04_0, rec.m_04_6, rec.m_04_11, rec.m_04_14, rec.m_04_19, rec.m_00_26, rec.m_04_23, rec.m_00_28, rec.m_04_27};
    s16 a[6] = {rec.m_08_0, 0, 0, rec.m_08_24, 0, rec.m_08_1};
    s16 b[6] = {rec.m_08_4, 0, 0, rec.m_08_26, 0, rec.m_08_7};
    s16 c[2] = {rec.m_08_10, rec.m_08_14};
    s16 d[2] = {rec.m_08_18, rec.m_08_21};
    out->m_00 = rec.m_00_6;
    out->m_02 = rec.m_00_8;
    for (int i = 0; i < 13; i = (s16)(i + 1)) {
        out->m_04[i] = Unpack(e[i], data_00580D70[i]);
    }
    for (int i = 0; i < 6; i = (s16)(i + 1)) {
        s16 held1 = data_00580D8A[i];
        SetPair(out->m_2C[i], Unpack(a[i], held1), out->m_20[i], b[i]);
    }
    int i = 0;
    for (;;) {
        if (i >= 2) {
            break;
        }
        out->m_38[i] = Previous(c[i]);
        out->m_3C[i] = d[i];
        i = (s16)(i + 1);
    }
}
