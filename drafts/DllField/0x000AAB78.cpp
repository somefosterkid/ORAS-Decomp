//! DllField:0x000AAB78 sub_DllField_000AAB78
#include "types.h"
#include "DllField/FieldPoolSpawn.h"
#include "DllField/Unk_DllField_000AAB78.h"

extern "C" void sub_DllField_00073D18(Unk_DllField_000AAB78 *self, s32 v, u32 zero, u8 *region, u32 flag);
extern "C" s32 sub_DllField_00002B08(s32 *, s32);
extern "C" u32 sub_DllField_00002B10(s32 *);
extern const u32 data_DllField_000FBAA8[];

static __forceinline void Put(u32 *&p, u32 *last, u32 value) {
    if (!(p <= last)) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        *p = value;
    }
}

static __forceinline u32 RandomEntry(Unk_DllField_000AAB78 *self, const Unk_DllField_000AAB78_Choice &choice,
                                     u32 count) {
    sub_DllField_00002B08(self->m_68, choice.m_1);
    return data_DllField_000FBAA8[sub_DllField_00001970(sub_DllField_00002B10(self->m_68), count).rem];
}

static __forceinline void Build(Unk_DllField_000AAB78 *const &self, const Unk_DllField_000AAB78_Choice &choice) {
    u32 *p = self->m_6c;
    u32 *last = &self->m_6c[31];
    {
    if (!(p <= last)) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        *p = 0xa3;
    }
    }
    u32 * p_in = p;
    if (choice.m_0 == 0) {
        Put(p_in, last, 0xa4);
    } else if (choice.m_0 == 1) {
        Put(p_in, last, 0xa5);
    } else if (choice.m_0 == 2) {
        Put(p_in, last, 0xa6);
    } else {
        Put(p_in, last, 0xa7);
    }
    Put(p, last, RandomEntry(self, choice, 3));
}

extern "C" void sub_DllField_000AAB78(Unk_DllField_000AAB78 *self, Unk_DllField_000AAB78_Arg *arg) {
    Unk_DllField_000AAB78 * self_in = self;
    const Unk_DllField_000AAB78_Choice *c = &arg->m_30;
    Unk_DllField_000AAB78_Data* v_10 = self_in->m_10;
    s32 v_d0 = v_10->m_d0;
    u8 * arg1_3 = arg->m_10;
    sub_DllField_00073D18(self_in, v_d0, 0, arg1_3, arg->m_2d);
    Build(self_in, *c);
}
