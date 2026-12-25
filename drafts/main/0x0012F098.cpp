//@flags: fpreg
//! 0x0012F098 _Z12sub_0012EF50PvPKv
#include "types.h"
#include "main/Unk_main_0016AA54.h"

extern const s16 data_00580D48[];
extern const s16 data_00580D64[];

static __forceinline void SetPair(s16 &index, s16 &value, int newIndex, const s16 &newValue) {
    index = newIndex;
    value = newValue;
}

static __forceinline s16 Unpack(const s16 &value, const s16 &base) {
    s16 b = base;
    s16 v = value;
    if (v != 0 && b >= 0) {
        return b + v - 1;
    }
    return -1;
}

//! 0x0012F098 _Z12sub_0012EF50PvPKv
void sub_0012EF50(void *result, const void *data) {
    void* result_c23 = result;
    const void*data_c = data;
    const void* data_c27 = data_c;
    void*result_c = result_c23;
    Unk_main_0016AA54 rec;
    Unk_main_0012EDC8 *out = static_cast<Unk_main_0012EDC8 *>(result_c);
    const Unk_main_0016AA54 *src = static_cast<const Unk_main_0016AA54 *>(data_c27);
    sub_main_0016AA54(&rec, src);
    s16 e[14] = {rec.m_00_11, rec.m_00_17, rec.m_00_20, rec.m_00_24, rec.m_04_0, rec.m_04_6, rec.m_04_13, rec.m_04_17, rec.m_04_22, rec.m_08_0, rec.m_00_27, rec.m_08_5, rec.m_00_29, rec.m_04_28};
    s16 a[6] = {rec.m_08_10, rec.m_08_11, rec.m_08_13, rec.m_08_15, rec.m_08_17, rec.m_0C_3};
    s16 b[6] = {rec.m_08_19, rec.m_08_22, rec.m_08_25, rec.m_08_28, rec.m_0C_0, rec.m_0C_5};

    int kind = rec.m_00_6;
    out->m_00 = kind;
    u16 sub = rec.m_00_8;
    out->m_02 = (u32)sub;
    for (int i = 0; i < 14; i = (s16)(i + 1)) {
        out->m_04[i] = Unpack(e[i], data_00580D48[i]);
    }
    for (int i = 0; i < 6; i = (s16)(i + 1)) {
        SetPair(out->m_20[i], out->m_2C[i], Unpack(a[i], data_00580D64[i]), b[i]);
    }
    out->m_38[0] = -1;
    out->m_3C[0] = 0;
    out->m_38[1] = -1;
    out->m_3C[1] = 0;
}
