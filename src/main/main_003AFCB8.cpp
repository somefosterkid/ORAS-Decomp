//! 0x003AFCB8 sub_main_003AFCB8
//@flags: fpreg
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_main_g6t4878.h"
#include "main/Unk_Interest003C31B0.h"
#include "main/sub_main_003AFCB8.h"
#include "main/sub_main_003031FE.h"

extern s32 data_0062F86C;
extern Unk_InterestPos003C31B0 data_006AD50C[3];

static __forceinline void Copy(Unk_InterestPos003C31B0 *d, const Unk_InterestPos003C31B0 *s)
{
    d->m_0 = s->m_0;
    d->m_4 = s->m_4;
    d->m_8 = s->m_8;
}

static __forceinline const Unk_InterestPos003C31B0 *ZeroVec()
{
    if (!(data_0062F86C & 1) && (sub_main_003031FE(&data_0062F86C) != 0)) {
        Unk_InterestPos003C31B0 *z = &data_006AD50C[0]; // needed for the match
        z->m_0 = 0.0f;
        z->m_4 = 0.0f;
        z->m_8 = 0.0f;
        sub_removed(&data_0062F86C);
    }
    return &data_006AD50C[0];
}

extern "C" void sub_main_003AFCB8(Unk_main_Obj_003BF1C0 *self, const Unk_InterestPos003C31B0 *src)
{
    Copy(&self->m_0, src);
    Copy(&self->m_c, ZeroVec());
    Copy(&self->m_18, ZeroVec());
    self->m_34 = 0.0f;
}
