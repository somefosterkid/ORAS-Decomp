//! DllSequence:0x000067B4 sub_DllSequence_000067B4
#include "types.h"
#include "DllSequence/Unk_SeqCommandViews.h"
#include "DllSequence/Unk_SeqModelLoad.h"
#include "DllSequence/sub_DllSequence_00000440.h"
#include "proto/sub_DllSequence_0000A85C.h"

extern "C" void sub_DllSequence_000067B4(Unk_SeqCommand_000067B4 *self) {
    Unk_main_0039DE78Obj *var_r0;
    Unk_main_0039DE78Obj *var_r0_2;

    var_r0 = static_cast<Unk_main_0039DE78Obj *>(sub_DllSequence_00000248(sizeof(Unk_main_0039DE78Obj), self->m_c->m_0));
    if (var_r0 != 0) {
        var_r0 = sub_DllSequence_00000440(var_r0, 0, 0, 0, 1, 0);
    }
    self->m_3c = var_r0;
    var_r0_2 = static_cast<Unk_main_0039DE78Obj *>(sub_DllSequence_00000248(sizeof(Unk_main_0039DE78Obj), self->m_c->m_0));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSequence_00000440(var_r0_2, 0, 0, 0, 1, 0);
    }
    self->m_40 = var_r0_2;
    Unk_SeqContext *ctx = self->m_c;
    sub_DllSequence_0000A85C(self, ctx->m_280, self->m_2c, &self->m_34, static_cast<Unk_SeqContext_8 *>(ctx->m_8)->m_4, 1);
    Unk_SeqContext *ctx2 = self->m_c;
    sub_DllSequence_0000A85C(self, ctx2->m_280, self->m_30, &self->m_38, static_cast<Unk_SeqContext_8 *>(ctx2->m_8)->m_4, 1);
}
