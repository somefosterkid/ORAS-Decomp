//@flags: fpreg
//! 0x001EAC2C sub_main_001EAC2C
#include "types.h"
#include "Unk_Time64.h"
#include "proto/sub_main_0017CA44.h"
#include "main/Unk_main_RecordSet_001EAC2C.h"

extern "C" s32 sub_00145334(void *dst, const void *src, u32 size);
extern "C" s64 sub_main_0012FBDC(Unk_Time64 *t);
extern "C" void sub_main_001EBAEC(Unk_main_RecordSet_001EAC2C *self, u32 index);
typedef long long s64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
//! 0x001EAC2C sub_main_001EAC2C
extern "C" s32 sub_main_001EAC2C(Unk_main_RecordSet_001EAC2C *self, const Unk_main_Record_001EAC2C *src) {
    u8 *self_t = (u8 *)self;
    s32 i;
    s64 best;
    u32 bestId;
    s32 bestIndex;
      s64 value;
    u32 id;
    s32 var_r4_2;
    u32 var_r4;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u16 *var_r1;
    s32 time[2];
      for (i = 0; i < 0x20; i++) {
          if (self->Kind(i) == 2 || self->Kind(i) == 3 || self->Kind(i) == 4) {
              if (self->Record(i).m_0 == src->m_0) {
                  return 0;
        }
        }
      }
    var_r4_2 = 0;
    goto loop_21;
block_19:
    if (!((u32) var_r4_2 < 0x20U)) {
        sub_00126174(0, 0U, 0);
        var_r0_4 = M2C_FIELD(self_t, u8 *, 0x101C90);
    } else {
loop_21:
        var_r0_4 = M2C_FIELD((self_t + var_r4_2), u8 *, 0x101C90);
    }
    for (i = 0; i < 0x20; i++) {
        if (self->Kind(i) == 0) {
            sub_00145334(&self->m_records[i], src, sizeof(Unk_main_Record_001EAC2C));
            self->m_kinds[i] = 3;
            sub_main_001EBAEC(self, i);
            return 1;
        }
    }
    best = 0x7FFFFFFFFFFFFFFFLL;
    bestId = 0xFFFF;
    bestIndex = -1;
    for (i = 0; i < 0x20; i++) {
        if (self->Kind(i) == 2 || self->Kind(i) == 3 || self->Kind(i) == 4) {
            Unk_Time64 time;
            sub_main_0017CA44(&time, self->Record(i).m_2 % 100 + 2000, self->Record(i).m_3, self->Record(i).m_4, self->Record(i).m_5, self->Record(i).m_6, 0, 0);
            { s64 rc = sub_main_0012FBDC(&time); value = rc; }
            Unk_main_RecordSet_001EAC2C * self_t45 = self;
            id = self_t45->Record(i).m_0;
            if (value < best || (best == value && bestId > id)) {
                best = value;
                bestId = id;
                bestIndex = i;
            }
            sub_00126174(&time);
        }
    }
    if (bestIndex != -1) {
        sub_00145334(&self->m_records[bestIndex], src, sizeof(Unk_main_Record_001EAC2C));
        self->m_kinds[bestIndex] = 4;
        sub_main_001EBAEC(self, bestIndex);
        return 1;
    }
    return 0;
}
