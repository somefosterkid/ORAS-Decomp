//@flags: fpregO2
//! 0x003E0FE0 sub_main_003E0FE0
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Record_004E78B4.h"
static __forceinline void CopyTwo(f32 *a, u32 *b, const u32 *rec) {
    CopyBlockTo<f32, 8>(a, reinterpret_cast<const f32 *>(rec));
    CopyBlockTo<u32, 5>(b, rec + 8);
}
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#define REC_B(n) (reinterpret_cast<u8 *>(rec)[n])

extern "C" s32 sub_main_001E83BC(Unk_Record_004E78B4 *, s32, int);
extern "C" s32 sub_main_0042D338(void);
extern "C" s32 sub_main_00438D64(s32);

static __forceinline u32 GetId(const u8 *self, u8 i) { return reinterpret_cast<const u32 *>(self + 0xA3C)[i]; }

extern "C" void sub_main_003E0FE0(u8 *arg0, u8 *arg1) {
    u32 rec[13];
    u8 **temp_r6;
    s32 ret;

    temp_r6 = M2C_FIELD(arg1, u8 ***, 0x194);
    Unk_Record_004E78B4 cp8;
    cp8 = sub_main_004E78B4(temp_r6);
    const u8 *cb = reinterpret_cast<const u8 *>(&cp8);

    rec[1] = 0;
    rec[2] = 0;
    rec[3] = 0;
    rec[6] = 0;
    rec[7] = 0;
    rec[0] = 0;
    rec[8] = 0;
    rec[9] = 0;
    rec[11] = 0;
    rec[12] = 0;

    REC_B(9) = cb[1];
    REC_B(8) = cb[0];
    REC_B(10) = cb[2];
    *reinterpret_cast<u16 *>(reinterpret_cast<u8 *>(rec) + 0xC) = *reinterpret_cast<const u16 *>(cb + 4);
    rec[4] = M2C_FIELD(arg1, u32 *, 0x14);
    rec[5] = M2C_FIELD(arg1, s32 *, 0) + 0x3800 + 0x194;
    rec[10] = M2C_FIELD(arg0, u32 *, 0x124);

    if (M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0x14)(temp_r6) != 0) {
        REC_B(0x2C) = 3;
    } else {
        sub_main_00438D64(M2C_FIELD(arg0, s32 *, 0x134));
        if (sub_main_0042D338() != 0) {
            REC_B(0x2C) = 1;
        } else {
            REC_B(0x2C) = 2;
        }
    }

    for (s32 i = 0; i < 4; i++) {
        rec[6 + i] = GetId(arg0, i);
    }

    s32 flag = M2C_FIELD(arg0, s32 *, 0xAC4);
    if (flag != 0) {
        flag = 1;
    }
    REC_B(0x2D) = (u8) flag;

    ret = sub_main_001E83BC(&cp8, M2C_FIELD(arg0, s32 *, 0x1C), 0);
    M2C_FIELD(arg0, s32 *, 0x58) = ret;
    rec[12] = ret;

    CopyTwo(reinterpret_cast<f32 *>(arg0 + 0x60), reinterpret_cast<u32 *>(arg0 + 0x80), rec);
}
