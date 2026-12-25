//! DllSequence:0x0000656C sub_DllSequence_0000656C
#include "types.h"
#include "DllSequence/Unk_SeqLoadDesc.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/sub_DllSequence_000002A8.h"
#include "DllSequence/sub_DllSequence_00000400.h"
#include "DllSequence/sub_DllSequence_00000408.h"
#include "DllSequence/sub_DllSequence_00000410.h"
#include "DllSequence/sub_DllSequence_00000418.h"
#include "DllSequence/sub_DllSequence_00000420.h"
#include "DllSequence/sub_DllSequence_00000428.h"

extern "C" void sub_DllSequence_0000656C(Unk_SeqPartsCommand *self) {
    void *mem = sub_DllSequence_00000248(0x24, self->m_c->m_0);
    Unk_SeqMainModel *model = mem ? sub_DllSequence_00000400(mem) : 0;
    self->m_48 = model;
    model->Load(self->m_c->m_4, self->m_c->m_8, self->m_40, 0);
    s32 num = sub_DllSequence_00000408(static_cast<u8 *>(self->m_3c));
    self->m_4c = num;
    self->m_44 = (Unk_SeqPartModel **)sub_DllSequence_000002A8(num * sizeof(Unk_SeqPartModel *), self->m_c->m_0);
    Unk_SeqLoadDesc desc;
    desc.m_8 = 0;
    desc.m_0 = 1;
    for (s32 i = 0; i < self->m_4c; i++) {
        void *p = sub_DllSequence_00000248(0x94, self->m_c->m_0);
        Unk_SeqPartModel *part = p ? sub_DllSequence_00000410(p) : 0;
        self->m_44[i] = part;
        part->Load(self->m_c->m_4, self->m_c->m_8, self->m_3c, i, &desc);
        void *scene = self->m_c->m_handle;
        sub_DllSequence_00000418(scene, self->m_44[i], 0);
    }
    sub_DllSequence_00000420(self->m_c->m_handle, 0xf1);
    sub_DllSequence_00000428(self->m_c->m_handle, self->m_48);
    self->m_c->m_160 = self->m_3c;
    self->m_c->m_164 = (Unk_SeqLight **)self->m_44;
    self->m_c->m_168 = self->m_4c;
    self->m_c->m_16c = self->m_34;
}
