//~ 0x0045E030 sub_main_0045E030
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_main_0045E030.h"
#include "main/sub_0043FE54.h"
#include "proto/sub_main_0033A2A8.h"
#include "proto/sub_00126174.h"

extern "C" void sub_main_0045E030(Unk_main_0045E030 *self, Unk_main_Proc0045E030 *proc) {
    if (self->m_1C != 0) {
        sub_00126174(0, 0, 0);
    }
    sub_0043FE54(static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_08->sub_0041B650());
    {
        Unk_GameLockedByte17788 &p = (*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_17788;
        nn::nex::Unk_ScopedRecursiveMutexLock lock(&p.m_304);
        p.m_311 = 1;
    }
    sub_main_0033A2A8(4);
    self->m_1C = proc;
    proc->v_24();
}
