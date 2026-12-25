//@flags: fpreg
//! DllField:0x000D9AD4 sub_DllField_000D9AD4
#include "types.h"
#include "DllField/FieldK.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_DllField_00000EC0.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_0008D428.h"
#include "DllField/FieldRandom.h"

static __forceinline u32 Kind(FieldTblUser *self) {
    if (sub_DllField_00000D88(self->m_08, 0xAA0)) return 9;
    u32 k = sub_DllField_00000EC0(self->m_04);
    if (k < 9) return k;
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
static __forceinline u16 Now(FieldTblUser *self, s32 key) {
    u32 id = sub_DllField_0008D428(self, key);
    if (id != 0xffffffff) return data_DllField_000F1E24[id].m_0e[Kind(self)];
    return 0;
}
static __forceinline u16 Last(FieldTblUser *self, s32 key) {
    u32 id = sub_DllField_0008D428(self, key);
    if (id != 0xffffffff) {
        u16 last = 0;
        u32 i = 5;
        const u16 *p = &data_DllField_000F1E24[id].m_0c;
        for (; i > 0; i--, p += 2) {
            u16 v = p[1];
            if (v != 0) last = v;
            v = p[2];
            if (v != 0) last = v;
        }
        return last;
    }
    return 0;
}
extern "C" s32 sub_DllField_000D9AD4(FieldTblUser *self, s32 key) {
    u32 id = sub_DllField_0008D428(self, key);
    if (id == 0xffffffff) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (Now(self, key) == Last(self, key) && sub_DllField_00000BF8(0x64) < data_DllField_000F1E24[id].m_04)
        return 1;
    return 0;
}
