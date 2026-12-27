//@flags: fpreg
//! 0x00359D48 sub_main_00359D48
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_RowLayout.h"
#include "main/sub_main_0035A444.h"
extern "C" void sub_main_0035BB68(Unk_main_RowLayout *);
extern "C" void sub_main_00359F28(Unk_main_RowLayout *, s32);
extern "C" void sub_main_00359AE8(Unk_main_RowLayout *, s32);
extern "C" void sub_main_0035A01C(Unk_main_RowLayout *, s32, f32);
extern "C" void *sub_main_004C80E0(void *, s32);

static __forceinline u32 Period(const Unk_main_RowLayout *const &o, const u32 *slow, const u32 *fast) {
    return o->m_dc == 0 ? slow[o->m_6d] : fast[o->m_6d];
}

static __forceinline void Scroll(Unk_main_RowLayout *o, s32 dir, const u32 *slow, const u32 *fast) {
    sub_main_0035A01C(o, dir, o->m_28 / Period(o, slow, fast) * dir);
}

static __forceinline bool IsEnd(const Unk_main_RowLayout *o) {
    if (o->m_6e == -1) {
        return o->m_1c == 0.0f;
    } else if (o->m_6e == 1) {
        return o->m_1c >= o->m_64;
    }
    return false;
}

static __forceinline void CountStep(Unk_main_RowLayout *o) {
    if (o->m_6c == 6) {
        o->m_6c = 0;
        if (o->m_6d < 3) {
            o->m_6d++;
        }
    } else {
        o->m_6c++;
    }
    const s32 &pos = 0;
    o->m_94 = sub_main_0035A444(o, pos);
    o->m_6f = 0;
    o->m_98 = o->m_1c;
}

extern "C" s32 sub_main_00359D48(Unk_main_RowLayout *o) {
    if (IsEnd(o)) {
        return 0;
    }
    const u32 *slow = data_0057A6F0[0];
    const u32 *fast = data_0057A6F0[1];
    const u32 * h0 = fast;
    if (Period(o, slow, h0) == o->m_6f) {
        sub_main_0035BB68(o);
        o->m_1c += o->m_6e;
        o->m_68 = o->m_1c;
        sub_main_00359F28(o, o->m_18);
        if (o->m_d5 != 0 && o->m_d6 == 0) {
            sub_main_004C80E0(o->m_4c, 1);
        }
        if (IsEnd(o)) {
            return 0;
        }
        CountStep(o);
        return 0;
    }
    s8 h1 = o->m_6f;
    if (h1 == 0) {
        sub_main_00359AE8(o, o->m_18);
    }
    Scroll(o, o->m_6e, slow, fast);
    o->m_6f++;
    return 1;
}
