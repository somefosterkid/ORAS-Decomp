//! 0x0045D640 sub_main_0045D640
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_main_0033A2A8.h"
#include "main/Unk_g6t5099.h"
#include "main/sub_0043FE54.h"
#include "main/sub_main_0045D640.h"
#include "main/sub_main_0045D6BC.h"

extern "C" void sub_main_0045D640(Unk_main_Obj_0045D640 *self, Unk_main_Arg_0045D640 *a1)
{
    sub_0043FE54(static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_08->m_24);
    {  // needed for the match
        Unk_GameLockedByte17788 &p = (*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_17788;
        nn::nex::Unk_ScopedRecursiveMutexLock lock(&p.m_304);
        p.m_311 = 1;
    }
    sub_main_0033A2A8(4);
    self->m_19 = 1;
    sub_main_0045D6BC(self, 0xF, 1, a1, 0);
}
