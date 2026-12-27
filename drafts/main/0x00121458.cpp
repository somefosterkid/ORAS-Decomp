//@flags: fpreg
//! 0x00121458 sub_main_00121458
#include "types.h"
#include "proto/sub_main_00121458.h"
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_main_00124470.h"
#include "proto/sub_002FFAAC.h"
#include "proto/sub_main_0010F1EC.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_0015EBE0.h"
#include "main/Unk_Rec28_004E7328.h"
#include "main/Unk_sub_main_00464C78_temp_r0.h"
#include "main/Unk_main_Obj00121458.h"

extern "C" UNK_VALUE_IN_REGS Unk_Tick00121458 sub_main_001781B8(s32 id);
extern "C" u32 sub_main_00165CAC(void);
extern "C" u32 sub_main_00128768(void);
extern "C" void sub_main_0012EDB0(void *dst, void *src);
extern "C" void sub_main_0012EDBC(void *dst, void *src);
extern "C" s32 sub_main_0012450C(void);
extern "C" u8 sub_main_0012452C(void);
extern "C" s32 sub_main_0012DC58(void *self, s32 arg1);
extern "C" u32 data_0058C468[];
extern "C" u32 data_0058C42C[];
extern "C" u32 data_005F4528[];
extern "C" Unk_Info005F4548 data_005F4548;

static __forceinline void SetBool(u8 &dst, u32 value)
{
    if ((value & ~1u) == 0) {
        dst = value;
    }
}

static __forceinline void SetTick(Unk_Tick00121458 &dst, const Unk_Tick00121458 &src)
{
    dst = src;
}

static __forceinline void Load(Unk_main_Obj00121458 *self, s32 owner)
{
    if (owner != 0) {
        Unk_sub_main_00464C78_temp_r0 *work = static_cast<Unk_sub_main_00464C78_temp_r0 *>( sub_main_0013FA78(sizeof(Unk_sub_main_00464C78_temp_r0), reinterpret_cast<void *>(owner), 1));
        if (work == 0) {
            self->m_178 = 0;
            return;
        }
        sub_main_003016E0(work, sizeof(Unk_sub_main_00464C78_temp_r0));
        self->m_178 = 0;
        sub_main_00124470(work);
        self->m_32 = work->m_1006;
        self->m_30 = work->m_1004;
        self->m_2C = work->m_0;
        sub_002FFAAC(work);
    } else {
        self->m_32 = 0;
        self->m_30 = 0;
        self->m_2C = 0;
    }
}

static __forceinline void Part1(Unk_main_Obj00121458 *obj1) { obj1 -> m_C = 0x1a ; obj1 -> m_35 = sub_main_00128768 ( ) ; }
static inline s32 Part_sub_main_00121458(s32 a1_l, Unk_main_Obj00121458 *self, Unk_Tick00121458 now) {
    SetTick(self->m_20, now);
    SetTick(self->m_18, now);
    self->m_28 = sub_main_00165CAC();
    self->m_170 = 0;
    self->m_174 = 0;
    Unk_Tick00121458 zero = { 0 };
    SetTick(self->m_10, zero);
    Unk_main_Obj00121458 * arg2_0 = self;
    Load(arg2_0, a1_l);
    self->m_34 = sub_main_0010F1EC();
    Part1(self);
    self->m_D = 1;
    sub_main_003016E0(self->m_50, sizeof(self->m_50));
    sub_main_0015EBE0(self->m_6A, 0x1a);
    u32 index = sub_main_0016FACC(self->m_18.m_value, 15).m_rem;
    {
        u8 value = (self->m_D == 1 ? data_0058C468 : data_0058C42C)[index];
        self->m_E = self->m_F = value;
    }
    if (self->m_D == 0) {
        sub_main_0012EDB0(&self->m_38, data_005F4528);
    } else {
        sub_main_0012EDBC(&self->m_38, &data_005F4548);
    }
    bool changed = false;
    self->m_150 = data_005F4548.m_8_kind;
    self->m_48.m_bits.m_low = 0;
    self->m_48.m_bits.m_mode = 1;
    if (sub_main_0012450C() != 0) {
        u8 state = sub_main_0012452C();
        changed = state != 0;
        if (self->m_37 != state) {
            self->m_37 = state;
        }
    } else {
        self->m_37 = 0;
    }
    SetBool(self->m_36, changed);
    self->m_48.m_all.m_type = 0x10;
    self->m_48.m_raw = self->m_48.m_all.m_type;
    Unk_main_Obj00121458 *arg0_in = self;
    return sub_main_0012DC58(arg0_in, a1_l);
}
extern "C" s32 sub_main_00121458(void *a0, s32 a1)
{
    void *a0_c = a0;
    s32 a1_c = a1;
    void * a0_l = a0_c;
    s32 a1_l = a1_c;
    Unk_main_Obj00121458 *self = static_cast<Unk_main_Obj00121458 *>(a0_l);
    sub_main_003016E0(&self->m_8, 0x170);
    self->m_38 = 0;
    self->m_3C = 0;
    self->m_40 = 0;
    self->m_44 = 0;
    self->m_154 = 0;
    self->m_158 = 0;
    self->m_15C = 0;
    self->m_160 = 0;
    self->m_164 = 0;
    self->m_168 = 0;
    self->m_16C = 0;
    self->m_178 = 0;
    self->m_8 = 0;
    self->m_E = 0;
    self->m_F = 0;
    Unk_Tick00121458 now = sub_main_001781B8(0x55D);
    return Part_sub_main_00121458(a1_l, self, now);
}
