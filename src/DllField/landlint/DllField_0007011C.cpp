//! DllField:0x0007011C sub_DllField_0007011C
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/FieldLink.h"
#include "Unk_main_vtable_005D66D0.h"

extern "C" void sub_DllField_00000808(u32 *);
extern "C" FieldLinkJob *sub_DllField_00003C78(Unk_DllField_0010ACCC_Link *, FieldLinkDesc *);
#include "proto/sub_DllField_00003AF0.h"
extern "C" void sub_DllField_000701F8(Unk_DllField_vtable_0010ACCC *, int, int);

extern "C" void sub_DllField_0007011C(Unk_DllField_vtable_0010ACCC *self)
{
    FieldLinkDesc *d = static_cast<FieldLinkDesc *>(self->m_28);
    memset(d, 0, sizeof(*d));
    d->m_4 = self->m_2c;
    d->m_8 = self->m_60;
    d->m_c = self->m_64;
    d->m_10 = 3;
    d->m_28 = 0x7a;
    d->m_0 = self->m_58;
    d->m_2c = 1;
    d->m_2d = 1;
    sub_DllField_00000808(&self->m_8);
    FieldLinkJob *job = sub_DllField_00003C78(self->m_1c, d);
    self->m_20 = job;
    job->vf2(self->m_1c);
    if (self->unk_54[0] != 0) {
        sub_DllField_00003AF0(self->m_24, 1);
        return;
    }
    sub_DllField_000701F8(self, 1, 1);
}
