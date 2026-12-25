//! 0x0044DB2C sub_main_0044DB2C
#include "types.h"
#include "main/Unk_sub_main_0044DB2C.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_004CF058(Unk_sub_main_003A50F4_Arg0 *a0, u32 a1);
extern "C" Unk_sub_main_0044DB2C_Sound **sub_main_003A50F4(Unk_sub_main_003A50F4_Arg0 *a0, u32 a1);
extern "C" void sub_main_0032BD70(Unk_sub_main_0044DB2C_Ref *self, Unk_sub_main_0044DB2C_Sound **src);
extern "C" void sub_main_0032BD34(Unk_sub_main_0044DB2C_Ref *self);
extern "C" s32 sub_main_004BEFC0(Unk_sub_main_0044DB2C_Sound *a0, Unk_sub_main_0044DB2C_Info *a1);

static __forceinline const Unk_sub_main_0044DB2C_Rec *GetRec(const Unk_sub_main_0044DB2C_Table *t) {
    u32 i = t->m_10;
    if (!(i < 4)) {
        sub_00126174(0, 0, 0);
    }
    return &t->m_c[i];
}

static __forceinline s32 GetState(Unk_sub_main_0044DB2C *self, u8 id) {
    return sub_main_004CF058(self->m_4, id);
}

#include "main/Unk_0044DB2C_2.h"

extern "C" s32 sub_main_0044DB2C(Unk_sub_main_0044DB2C *self) {
    if (self->m_0 != 0 && GetState(self, GetRec(self->m_10)->m_10) == 2) {
          u32 id = GetRec(self->m_10)->m_10;
          Unk_sub_main_0044DB2C_Sound **handle = sub_main_003A50F4(self->m_4, (u8)id);
        if (handle != 0) {
            Ref ref(handle);
            if (ref.IsActive()) {
                Unk_sub_main_0044DB2C_Info info;
                if (ref.GetInfo(&info)) {
                    return info.m_4;
                }
            }
        }
    }
    return -1;
}
