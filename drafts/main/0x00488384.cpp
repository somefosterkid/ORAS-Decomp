//@flags: fpreg
//! 0x00488384 sub_main_00488384
#include "types.h"
#include "main/Unk_main_00488A38.h"

extern "C" void sub_main_00397C60(Unk_main_00488A38 *self, s32 member, s32 kind, const Unk_VecWord_00488A38 *value);

static __forceinline void SetAll(Unk_main_00488A38 *self, s32 kind, const Unk_VecWord_00488A38 *const &value)
{
    for (s32 i = 0; i < self->m_memberNum; i++) {
        sub_main_00397C60(self, i, kind, value);
    }
}

extern "C" void sub_main_00488384(Unk_main_00488A38 *self, const Unk_VecWord_00488A38 *value)
{
    self->m_3ae4 = *value;
    self->m_3ae4.m_w = self->m_minY;
    Unk_VecWord_00488A38 v = self->m_3ae4;
    Unk_main_00488A38 * arg1_0 = self;
    const s32 &k = 1;
    SetAll(arg1_0, k, &v);
}
