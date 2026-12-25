//! 0x001FDD38 sub_main_001FDD38
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "Unk_main_vtable_005D4C40.h"
#include "main/Unk_SaveBlock_001FDD38.h"

#include "DllBattleVideoPlayer/Sheet.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_001FD058.h"
#include "main/sub_main_001FCF6C.h"
#include "main/sub_main_001FDF2C.h"
#include "main/sub_main_001FE1B8.h"
#include "main/sub_main_001FD148.h"
#include "main/sub_main_004A9ADC.h"
#include "main/sub_main_004AA5B8.h"
#include "gdata/main.h"

extern nn::nex::RecursiveMutex data_0066E1FC;

extern "C" s32 sub_main_001FDD38(Unk_main_vtable_005D4C40 *self, u32 id, u32 key) {
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E1FC);
    sub_main_001FD058();
    int const &c0 = 1;
    data_00616EAD[1] = c0;
    self->field_4 = id;
    Unk_SaveBlock_001FDD38 block;
    s32 result = sub_main_004A9ADC(self, &block, id);
    if ((s32)(result & 0x80000000) < 0) {
        self->field_4 = 0;
        sub_main_001FDF2C(self, 1);
        if (data_00616EAD[1] != 0) {
            sub_main_001FCF6C(0);
        }
        return result;
    }
    int kHeldC8810BEA = 0xC8810BEA;
    if (block.m_8 != key) {
        self->field_4 = 0;
        sub_main_001FDF2C(self, 1);
        if (data_00616EAD[1] != 0) {
            sub_main_001FCF6C(0);
        }
        return (s32)kHeldC8810BEA;
    }
    self->field_A = 0;
    self->field_B = 0;
    sub_00145334(self->m_block, &block, sizeof(block));
    Unk_main_vtable_005D4C40 *s = self;  // needed for the match
    s32 rc = sub_main_001FD148(s, &s->m_h1fc, s->unk_21C, s->m_3a8, 0);
    result = rc;
    if ((s32)(result & 0x80000000) < 0) {
        self->field_4 = 0;
        sub_main_001FDF2C(self, 1);
        if (data_00616EAD[1] != 0) {
            sub_main_001FCF6C(0);
        }
        return result;
    }
    Unk_main_vtable_005D4C40 *t = self;  // needed for the match
    result = sub_main_001FD148(t, &t->m_h3ac, t->unk_3CC, t->m_558, 1);
    if ((s32)(result & 0x80000000) < 0) {
        self->field_4 = 0;
        sub_main_001FDF2C(self, 1);
        if (data_00616EAD[1] != 0) {
            sub_main_001FCF6C(0);
        }
        return result;
    }
    sub_main_001FE1B8(self);
    self->m_flag[0] = 0;
    self->m_flag[1] = 0;
    s32 ret = 0;
    Unk_main_CalendarTime now = sub_main_0014643C();
    self->m_1d0 = sub_main_004AA5B8(now);
    data_00616EAD[0] = 1;
    return ret;
}
