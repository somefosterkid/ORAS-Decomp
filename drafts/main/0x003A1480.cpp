//@flags: fpreg
//! 0x003A1480 sub_main_003A1480
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" s32 sub_main_00133218(s64 ns);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0036ECC4(s32);

struct StackArg {
    u32 kind;
    s32 value;
};

struct BufferHolder {
    u8 m_state;
    s8 m_value;
    u8 m_pad02[2];
    s32 m_owned;
    void* m_cur;
    void* m_begin;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    u32 m_24;
    u32 m_28;
    s32 m_2C;
};

struct Unk_006173F0 {
    u8 m_pad[0x6C];
    s32 (*m_6C)(s32 *);
};

extern s32 data_005A55FC;
extern Unk_006173F0 data_006173F0;

extern "C" void sub_main_003A1480(BufferHolder *arg0, void *arg1, s32 arg2, s32 arg3, StackArg arg4) {
    BufferHolder *arg0_s = arg0;
    s32 temp_r0_2;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r6;
    u32 var_r5;
    void *temp_r7;
    s32 temp_sb;

    temp_r7 = arg1;
    temp_sb = arg2;
    temp_r6 = arg4.kind;
    temp_r8 = arg4.value;
    temp_r0 = arg0_s->m_24;
    temp_r1 = arg0_s->m_28;
    if (arg0_s->m_state == 1) goto block_6;
    if (temp_r1 <= temp_r0) goto block_20;
block_2:
    s32 kHeld2710;
    kHeld2710 = 0x2710;
    var_r5 = 0;
loop_3:
    if (arg0_s->m_state == 1) goto block_8;
    arg0_s->m_14 = 0;
    arg0_s->m_18 = 0;
    arg0_s->m_1C = 0;
    arg0_s->m_20 = 0;
    arg0_s->m_28 = 0U;
    arg0_s->m_24 = 0U;
    if (arg0_s->m_owned == 0) goto block_14;
    goto block_13;
block_6:
    if (temp_r1 > temp_r0) goto block_2;
    goto block_20;
block_8:
    temp_r0_2 = arg0_s->m_14;
    if (!(temp_r0_2 == 0)) {
      if (sub_main_0036ECC4(temp_r0_2) == 0) goto block_12;
      if (var_r5 >= kHeld2710) goto block_14;
      sub_main_00133218((s64)10000000);
      var_r5 += 1;
      goto loop_3;
    }
block_12:
    arg0_s->m_14 = 0;
    arg0_s->m_18 = 0;
    arg0_s->m_1C = 0;
    arg0_s->m_20 = 0;
    arg0_s->m_28 = 0U;
    arg0_s->m_24 = 0U;
    if (arg0_s->m_owned == 0) goto block_14;
block_13:
    sub_main_00139DA4(arg0_s->m_cur);
    arg0_s->m_cur = arg0_s->m_begin;
    arg0_s->m_owned = 0;
block_14:
    if (!(var_r5 < 0x2710U)) {
      goto loop_17;
    }
    goto block_20;
loop_17:
    if (!(data_006173F0.m_6C == 0)) {
      data_006173F0.m_6C(&data_005A55FC);
    }
    goto loop_17;
block_20:
    arg0->m_10 = temp_sb;
    arg0->m_2C = arg3;
    arg0->m_cur = temp_r7;
    arg0->m_begin = temp_r7;
    if (!(temp_r6 >= 2U)) {
      arg0->m_state = (u8) temp_r6;
      arg0->m_value = (s8) temp_r8;
      return;
    }
    arg0->m_state = 0U;
    return;
}
