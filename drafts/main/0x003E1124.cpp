//@flags: O2
//! 0x003E1124 sub_main_003E1124
#include "types.h"
#include "Unk_Rec4C_003E1124.h"
typedef long long s64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }

extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_003016E0(s32 *, int);
extern "C" s32 sub_main_003B26FC(s32, s32);
extern "C" s32 sub_main_0042D2D4(void);
extern "C" s32 sub_main_00438D64(s32);

extern "C" void sub_main_003E1124(u8 *arg0, u8 *arg1) {
    Unk_Rec4C_003E1124 rec_0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r7;
    u8 temp_r0;
    u8 **var_r6;
    sub_main_00438D64(M2C_FIELD(arg0, s32 *, 0x134));
    var_r7 = sub_main_0042D2D4();
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x20);
    if ((s32)((s64) var_r7) < (s32)0) {
        var_r7 = 0;
    }
    var_r6 = 0;
    if (temp_r0 == 0) {
        var_r6 = M2C_FIELD(arg1, u8 ***, 0x194);
    } else if (temp_r0 == 1) {
        var_r6 = M2C_FIELD(arg1, u8 ***, 0x198);
    }
    if (var_r6 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_003016E0((s32 *)&rec_0, sizeof(rec_0));
    rec_0.m_8 = arg1;
    rec_0.m_C = M2C_FIELD(arg1, s32 *, 0) + 0x3000 + 0x550;
    rec_0.m_10 = M2C_FIELD(arg1, s32 *, 0) + 0x2F400 + 0x398;
    rec_0.m_18 = M2C_FIELD(arg1, s32 *, 0x14);
    rec_0.m_1C = M2C_FIELD(arg1, s32 *, 0) + 0x12000 + 0x9A0;
    rec_0.m_20 = M2C_FIELD((arg0 + ((u8) (var_r7 ^ 1) * 4)), s32 *, 0xA3C);
    rec_0.m_14 = M2C_FIELD(arg1, s32 *, 0) + 0x13400 + 0x248;
    rec_0.m_24 = M2C_FIELD(arg1, s32 *, 0) + 0x1C800 + 0xD4;
    var_r0 = sub_main_001235A8(0x10, M2C_FIELD(arg0, void **, 0x1C));
    if (var_r0 != 0) {
        var_r0 = sub_main_003B26FC(var_r0, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    rec_0.m_28 = var_r0;
    var_r0_2 = sub_main_001235A8(0x10, M2C_FIELD(arg0, void **, 0x1C));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_003B26FC(var_r0_2, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    s32 h0 = 0;
    rec_0.m_2C = var_r0_2;
    rec_0.m_30 = h0;
    rec_0.m_34 = 0;
    rec_0.m_4 = 0;
    rec_0.m_5 = M2C_FIELD(*var_r6, s8 (**)(u8 **), 0x14)(var_r6);
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0xAC4);
    if (var_r0_3 != 0) {
        var_r0_3 = 1;
    }
    rec_0.m_3A = (s8) var_r0_3;
    {
        s32 * ld0 = (s32 *)&rec_0;
        sub_00145334(arg0 + 0x94, ld0, sizeof(rec_0));
    }
}
