//@flags: fpreg
//! 0x0044D848 sub_main_0044D848
#include "types.h"
#include "Unk_MainState.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/sub_main_0012760C.h"
#include "main/Unk_sub_main_0044D848.h"

extern "C" s32 sub_main_004CF130(Unk_sub_main_0044D848_Owner *owner, u32 id);
extern "C" s32 sub_main_004CF058(Unk_sub_main_0044D848_Owner *owner, u32 id);
extern "C" s32 sub_main_004CF19C(Unk_sub_main_0044D848_Owner *owner, u32 id);
extern "C" void sub_main_00115324(Unk_sub_main_0044D848_Obj *self, s32 a1);
extern "C" s32 sub_main_00115904(s32 a0);
extern "C" void sub_main_003A4F74(Unk_sub_main_0044D848_Owner *owner, u32 id, s32 value, Unk_Rec8C_0012760C *rec);
extern "C" s32 sub_main_0044D77C(Unk_sub_main_0044D848_Obj *self, s32 a1);

static __forceinline s32 GetState(Unk_sub_main_0044D848_Owner *const &owner, u32 id) {
    s32 result = sub_main_004CF058(owner, (u8)id);
    if (result == 2) {
        result = sub_main_004CF19C(owner, (u8)id);
    } else {
        result = 0;
    }
    return result;
}

extern "C" s32 sub_main_0044D848(Unk_sub_main_0044D848_Obj *self, s32 key) {
    if (!self->m_0) {
        return 1;
    }
    Unk_sub_main_0044D848_Entry &e = self->m_10->Current();
    Unk_sub_main_0044D848_Owner *owner = self->m_4;
    if (!(sub_main_004CF130(owner, (u8)e.m_10))) {
        sub_00126174(0, 0, 0);
        sub_main_0044D77C(self, key);
        return 0;
    }
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&self->m_1c);
    Unk_Rec8C_0012760C rec;
    sub_main_0012760C(&rec);
    rec.m_0 = 1;
    rec.m_4 = 2;
    rec.m_8 = -1;
    rec.m_8 = GetState(self->m_4, self->m_10->Current().m_10);
    sub_main_00115324(self, 0);
    s32 value = sub_main_00115904(key);
    u32 current = self->m_10->Current().m_10;
    s32 h0 = value;
    self->m_10->Current().SetValue(h0);
    sub_main_003A4F74(self->m_4, (u8)current, h0, &rec);
    return 1;
}
