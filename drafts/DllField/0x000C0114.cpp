//@flags: fpreg
//! DllField:0x000C0114 sub_DllField_000C0114
#include "types.h"
#include "MemberRecords.h"
#include "Unk_Key16_0016BD7C.h"
#include "DllField/Unk_DllField_000C0114.h"

struct Unk_FieldUnit_0016BD7C;

extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_00000878(s32 handle, Unk_Rec_DllField_vtable_0010AEB8_88 *rec);
extern "C" void sub_DllField_00000890(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_FieldUnit_0016BD7C *sub_DllField_000005C8(s32 handle);
extern "C" s32 *sub_DllField_000051B0(void);
extern "C" Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
extern "C" void sub_DllField_000051B8(s32 a0, Unk_Key16_0016BD7C *pos, s32 a2, s32 a3, Unk_Key16_0016BD7C *target, s32 a5, s32 a6, s32 a7);
extern "C" s32 sub_DllField_000005D8(Unk_FieldUnit_0016BD7C *unit);
extern "C" void sub_DllField_000055E8(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C *key, s32 a2, s32 a3);
extern "C" void sub_DllField_00003AF0(s32 a0, s32 a1);
extern "C" s32 _Z17f_DllField_000708C4PvS_(...);
extern "C" s32 sub_DllField_00003C70(Unk_FieldUnit_0016BD7C *unit);
extern "C" s32 sub_DllField_00003CA8(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_DllField_000C0114_Obj *sub_DllField_00003C78(Unk_DllField_000C0114_Src *src, Unk_DllField_000C0114_Param *param);
extern "C" void sub_DllField_00000808(u32 *link);

static __forceinline void ClearParam(Unk_DllField_000C0114_Param *p)
{
    p->m_words[0] = 0;
    p->m_words[1] = 0;
    p->m_words[2] = 0;
    p->m_words[3] = 0;
    p->m_words[4] = 0;
    p->m_words[5] = 0;
    p->m_words[6] = 0;
    p->m_words[7] = 0;
    p->m_words[8] = 0;
    p->m_words[9] = 0;
    p->m_words[10] = 0;
    p->m_words[11] = 0;
    p->m_words[12] = 0;
    p->m_words[13] = 0;
}

extern "C" s32 sub_DllField_000C0114(Unk_DllField_000C0114_Self *self)
{
    Unk_FieldUnit_0016BD7C *unit;
    Unk_FieldUnit_0016BD7C * r_;
    s32 *p;
    s32 * p_in_2;
    s32 * p_in;
    Unk_Key16_0016BD7C *pos_c_at;
    s32 kind;
    Unk_DllField_000C0114_Param *param;
    unit = sub_DllField_00000878(self->m_60, &self->m_88);
    if (unit == 0) {
        return 0;
    }
    sub_DllField_00000890(unit);
    r_ = sub_DllField_000005C8(self->m_60);
    p = sub_DllField_000051B0();
    Unk_Key16_0016BD7C twinVec[2];
    twinVec[1] = sub_DllField_000005A0(unit);
    Unk_Key16_0016BD7C pos;
    p_in_2 = p;
    pos = sub_DllField_000005A0(r_);
    twinVec[0] = pos;
    const s32 &k = 1;
    p_in = p_in_2;
    const s32 &k_2 = 0;
    const s32 &k_3 = 1;
    pos_c_at = &twinVec[0];
    sub_DllField_000051B8(self->m_40, pos_c_at, *p_in, k, &twinVec[1], k_2, k_3, self->m_a0);
    kind = sub_DllField_000005D8(unit);
    twinVec[1] = sub_DllField_000005A0(unit);
    sub_DllField_000055E8(r_, &twinVec[1], kind, 1);
    sub_DllField_00003AF0(self->m_24, 1);
    _Z17f_DllField_000708C4PvS_(self, &self->m_20);
    param = self->m_28;
    Unk_DllField_000C0114_Param *param_s = param;
    ClearParam(param);
    if (sub_DllField_00003C70(unit) != 0) {
        param_s->m_f.m_28 = 0x9E;
    } else {
        param_s->m_f.m_28 = sub_DllField_00003CA8(unit) != 0 ? 0x9F : 0xA0;
    }
    param_s->m_f.m_18 = self->m_88;
    param_s->m_f.m_10 = 1;
    param_s->m_f.m_4 = self->m_2c;
    param_s->m_f.m_8 = self->m_64;
    param_s->m_f.m_c = self->m_68;
    param_s->m_f.m_0 = self->m_5c;
    param_s->m_f.m_2c = 1;
    self->m_20 = sub_DllField_00003C78(self->m_1c, param_s);
    self->m_20->vf2(self->m_1c);
    sub_DllField_00000808(&self->m_8);
    return 1;
}
