//@flags: fpreg
//! 0x003F3014 sub_main_003F3014
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "gdata/main.h"
#include "Unk_Rec56_0019C2E8.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/sub_main_0019C2E8.h"
#include "main/Unk_sub_main_003F3014.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, u32, Unk_sub_main_003F3014_Owner *);
extern "C" void sub_main_0019C3F0(Unk_Rec56_0019C2E8 *, u8 *, s32);
extern "C" s32 sub_main_0019C400(Unk_Rec56_0019C2E8 *, Unk_Rec56_0019C2C8 *);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C2C8 *);
extern "C" void sub_main_0012ADF8(void);
extern "C" void sub_main_0010018C(void *, void (*)(void), u32, u32);
extern "C" s32 sub_main_004DCB44(Unk_sub_main_003F3014_Self *, Unk_Rec56_0019C2C8 *, Unk_sub_main_003F3014_Buf *);
extern "C" s32 sub_main_003EAA9C(u8 *, u8 *, f32, f32);

static __forceinline s32 Find(Unk_sub_main_003F3014_Self *self, Unk_Rec56_0019C2E8 *it, Unk_Rec56_0019C2C8 *end,
                              s32 *index) {
    if (sub_main_0019C400(it, end) != 0 && sub_main_0019C408(end) != 0) {
        Unk_sub_main_003F3014_Buf buf;
        Unk_sub_main_003F3014_Self * self_in = self;
        sub_main_0010018C(buf.m_0, sub_main_0012ADF8, sizeof(Unk_sub_main_003F3014_Elem), 16);
        s32 found = sub_main_004DCB44(self_in, end, &buf);
        *index = buf.m_0[0].m_C;
        return found;
    }
    *index = -1;
    return 0;
}

extern "C" s32 sub_main_003F3014(Unk_sub_main_003F3014_Self *self) {
    s32 index;
    s32 it;
    s32 end;
    if (nw::ut::CheckFlag<u32>(self->m_8, 0x04000000)) {
        return 0;
    }
    if (!nw::ut::CheckFlag<u32>(self->m_4, 0x1000)) {
        Unk_Rec56_0019C2E8 it;
        sub_main_0019C2E8(&it, self->m_8A0->m_7C, self->m_8A0);
        s32 old = self->m_148;
        sub_main_0019C3F0(&it, self->m_BC, 1);
        Unk_Rec56_0019C2C8 end;
        Unk_sub_main_003F3014_Self * self_in = self;
        Unk_sub_main_003F3014_Self *self_in_s = self_in;
        sub_main_0019C2C8(&end, self_in->m_8A0->m_7C, self_in->m_8A0);
        s32 found = Find(self_in, &it, &end, &index);
        f32 range = data_005A4310;
        if (sub_main_003EAA9C(self_in->m_BC, self_in->m_90, range, range)) {
            if (found) {
                self_in->m_14C = index;
            }
        } else {
            self_in->m_14C = old;
        }
        if (found) {
            self_in->m_148 = index;
            self_in_s->m_8 &= ~0x800;
            return 1;
        }
    }
    self->m_8 |= 0x800;
    return 0;
}
