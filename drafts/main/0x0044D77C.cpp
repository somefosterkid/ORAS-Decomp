//@flags: fpreg
//! 0x0044D77C sub_main_0044D77C
#include "main/Unk_sub_main_0044D848.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
extern "C" void sub_main_00115324(Unk_sub_main_0044D848_Obj *self, s32 a1);
extern "C" s32 sub_main_00115904(s32 a0);
extern "C" void sub_main_003A4F74(Unk_sub_main_0044D848_Owner *owner, u32 id, s32 value, Unk_Rec8C_0012760C *rec);

extern "C" void sub_main_0044D77C(Unk_sub_main_0044D848_Obj *self, s32 key) {
    if (self->m_0) {
        nn::nex::Unk_ScopedRecursiveMutexLock lock(&self->m_1c);
        sub_main_00115324(self, 0);
        s32 value = sub_main_00115904(key);
        u32 current = self->m_10->Current().m_10;
        self->m_10->Current().SetValue(value);
        sub_main_003A4F74(self->m_4, (u8)current, value, 0);
    }
}
