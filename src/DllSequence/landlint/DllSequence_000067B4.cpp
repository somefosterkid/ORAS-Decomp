//! DllSequence:0x000067B4 sub_DllSequence_000067B4
#include "types.h"
#include "DllSequence/Unk_SeqCommandViews.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/sub_DllSequence_00000440.h"
#include "proto/sub_DllSequence_0000A85C.h"

extern "C" void sub_DllSequence_000067B4(Unk_SeqCommand_000067B4 *self) {
    Unk_main_0039DE78Obj *obj;
    Unk_main_0039DE78Obj *obj2;

    obj = static_cast<Unk_main_0039DE78Obj *>(sub_DllSequence_00000248(sizeof(Unk_main_0039DE78Obj), self->m_c->m_0));
    if (obj != 0) {
        obj = sub_DllSequence_00000440(obj, 0, 0, 0, 1, 0);
    }
    self->m_3c = obj;
    obj2 = static_cast<Unk_main_0039DE78Obj *>(sub_DllSequence_00000248(sizeof(Unk_main_0039DE78Obj), self->m_c->m_0));
    if (obj2 != 0) {
        obj2 = sub_DllSequence_00000440(obj2, 0, 0, 0, 1, 0);
    }
    self->m_40 = obj2;
    sub_DllSequence_0000A85C(self, self->m_c->m_280, self->m_2c, &self->m_34, static_cast<Unk_SeqContext_8 *>(self->m_c->m_8)->m_4, 1);
    sub_DllSequence_0000A85C(self, self->m_c->m_280, self->m_30, &self->m_38, static_cast<Unk_SeqContext_8 *>(self->m_c->m_8)->m_4, 1);
}
