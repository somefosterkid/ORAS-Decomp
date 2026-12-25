//! 0x0044DC54 sub_main_0044DC54
#include "types.h"
#include "main/Unk_main_0044DC54_Obj.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0012760C.h"
#include "main/sub_main_00115624.h"
#include "main/sub_main_004CF154.h"
#include "main/sub_main_003A5538.h"
extern "C" s32 sub_main_0044DC54(Unk_main_0044DC54_Obj *self, s32 value)
{
    u32 id;
    Unk_main_0012760C_Buf buf;
    u32 slot;
    s32 result;
    s32 ret;
    nn::nex::RecursiveMutex *mutex;
    if (self->m_00 == 0) {
        ret = 1;
        return ret;
    }
    if (self->m_10->m_10 == 0) {
        sub_00126174(0, 0, 0);
        ret = 0;
        return ret;
    }
    mutex = &self->m_1C;
    nn::nex::RecursiveMutex *held = mutex;  // needed for the match
    sub_00160294(held);
    id = 0;
    slot = 0;
    sub_main_0012760C(&buf);
    s32 rc = sub_main_00115624(self->m_10, &id, &slot, &buf);
    result = rc;
    if (sub_main_004CF154(self->m_04, id) == 2) {
        sub_main_003A5538(self->m_04, (u8)slot, id, value, &buf);
    }
    mutex->Unlock();
    return result;
}
