//! DllField:0x000776F4 sub_DllField_000776F4
#include "types.h"
#include "MemberRecords.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001D20(u32, f32 *);
extern "C" s32 sub_DllField_00002EC8(s32, f32 *);
extern "C" s32 sub_DllField_00001380(s32);
extern "C" void sub_DllField_000776F4(u8 *arg0, s32 arg1, u32 arg2) {
    f32 temp_s0;
    f32 temp_s0_10;
    f32 temp_s0_11;
    f32 temp_s0_12;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s0_5;
    f32 temp_s0_6;
    f32 temp_s0_7;
    f32 temp_s0_8;
    f32 temp_s0_9;
    f32 temp_s1_10;
    f32 temp_s1_11;
    f32 temp_s1;
    f32 temp_s1_12;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s1_5;
    f32 temp_s1_6;
    f32 temp_s1_4;
    f32 temp_s1_7;
    f32 temp_s1_8;
    f32 temp_s1_9;
    f32 temp_s2;
    f32 temp_s2_10;
    f32 temp_s2_11;
    f32 temp_s2_12;
    f32 temp_s2_2;
    f32 temp_s2_3;
    f32 temp_s2_4;
    f32 temp_s2_5;
    f32 temp_s2_6;
    f32 temp_s2_7;
    f32 temp_s2_8;
    f32 temp_s2_9;
    f32 var_s0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u8 *temp_r3;
    Vec3 sp0;
    sub_DllField_00001380(M2C_FIELD(arg0, s32 *, 0xC));
    if (!(arg2 >= 8U)) {
        sub_DllField_00001D20(arg2, &sp0.x);
        goto block_3;
    }
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
block_3:
    var_s0 = 2.25f;
    if (arg1 == 0x51) {
        goto block_178;
    }
    if (arg1 > 0x51) {
        goto block_89;
    }
    switch (arg1) {
    case 0x0:
        goto sw1_0x0;
    case 0x18:
        goto sw1_0x18;
    case 0x19:
        goto sw1_0x19;
    case 0x1B:
        goto sw1_0x1B;
    case 0x1D:
        goto sw1_0x1D;
    case 0x1F:
        goto sw1_0x1F;
    case 0x20:
        goto sw1_0x20;
    case 0x21:
        goto sw1_0x21;
    case 0x22:
        goto sw1_0x22;
    case 0x23:
        goto sw1_0x23;
    case 0x24:
        goto sw1_0x24;
    case 0x27:
        goto sw1_0x27;
    case 0x28:
        goto sw1_0x28;
    case 0x29:
        goto sw1_0x29;
    case 0x2A:
        goto sw1_0x2A;
    case 0x2B:
        goto sw1_0x2B;
    case 0x2C:
        goto sw1_0x2C;
    case 0x2D:
        goto sw1_0x2D;
    case 0x2E:
        goto sw1_0x2E;
    case 0x2F:
        goto sw1_0x2F;
    case 0x30:
        goto sw1_0x30;
    case 0x31:
        goto sw1_0x31;
    case 0x32:
        goto sw1_0x32;
    case 0x33:
        goto sw1_0x33;
    case 0x34:
        goto sw1_0x34;
    case 0x35:
        goto sw1_0x35;
    case 0x36:
        goto sw1_0x36;
    case 0x37:
        goto sw1_0x37;
    case 0x38:
        goto sw1_0x38;
    case 0x39:
        goto sw1_0x39;
    case 0x46:
        goto sw1_0x46;
    case 0x26:
        goto sw1_0x26;
    case 0xD:
        goto sw1_0xD;
    case 0x25:
        goto sw1_0x25;
    case 0xE:
        goto sw1_0xE;
    case 0xF:
        goto sw1_0xF;
    case 0x10:
        goto sw1_0x10;
    case 0x16:
        goto sw1_0x16;
    case 0x14:
        goto sw1_0x14;
    case 0x17:
        goto sw1_0x17;
    case 0x13:
        goto sw1_0x13;
    case 0x11:
        goto sw1_0x11;
    case 0x12:
        goto sw1_0x12;
    case 0xC:
        goto sw1_0xC;
    case 0xB:
        goto sw1_0xB;
    case 0x15:
        goto sw1_0x15;
    case 0x1:
        goto sw1_0x1;
    case 0x2:
        goto sw1_0x2;
    case 0x3:
        goto sw1_0x3;
    case 0x4:
        goto sw1_0x4;
    case 0x5:
        goto sw1_0x5;
    case 0x6:
        goto sw1_0x6;
    case 0x7:
        goto sw1_0x7;
    case 0x8:
        goto sw1_0x8;
    case 0x9:
        goto sw1_0x9;
    case 0xA:
        goto sw1_0xA;
    case 0x1A:
        goto sw1_0x1A;
    case 0x1C:
        goto sw1_0x1C;
    case 0x1E:
        goto sw1_0x1E;
    case 0x44:
        goto sw1_0x44;
    case 0x45:
        goto sw1_0x45;
    case 0x3A:
        goto sw1_0x3A;
    case 0x3B:
        goto sw1_0x3B;
    case 0x3C:
        goto sw1_0x3C;
    case 0x3D:
        goto sw1_0x3D;
    case 0x3E:
        goto sw1_0x3E;
    case 0x3F:
        goto sw1_0x3F;
    case 0x40:
        goto sw1_0x40;
    case 0x41:
        goto sw1_0x41;
    case 0x42:
        goto sw1_0x42;
    case 0x43:
        goto sw1_0x43;
    case 0x47:
        goto sw1_0x47;
    case 0x48:
        goto sw1_0x48;
    case 0x49:
        goto sw1_0x49;
    case 0x4A:
        goto sw1_0x4A;
    case 0x4B:
        goto sw1_0x4B;
    case 0x4C:
        goto sw1_0x4C;
    case 0x4D:
        goto sw1_0x4D;
    case 0x4E:
        goto sw1_0x4E;
    case 0x4F:
        goto sw1_0x4F;
    case 0x50:
        goto sw1_0x50;
    default:
        goto block_7;
    }
block_7:
    goto block_160;
block_89:
    if (arg1 == 0x6C) {
        goto block_179;
    }
    if (arg1 > 0x6C) {
        goto block_120;
    }
    temp_r0 = arg1 - 0x52;
    switch (temp_r0) {
    case 16:
        goto sw2_16;
    case 1:
        goto sw2_1;
    case 6:
        goto sw2_6;
    case 8:
        goto sw2_8;
    case 13:
        goto sw2_13;
    case 14:
        goto sw2_14;
    case 17:
        goto sw2_17;
    case 18:
        goto sw2_18;
    case 19:
        goto sw2_19;
    case 20:
        goto sw2_20;
    case 0:
        goto sw2_0;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 7:
        goto sw2_7;
    case 9:
        goto sw2_9;
    case 10:
        goto sw2_10;
    case 11:
        goto sw2_11;
    case 12:
        goto sw2_12;
    case 15:
        goto sw2_15;
    case 21:
        goto sw2_21;
    case 22:
        goto sw2_22;
    case 23:
        goto sw2_23;
    case 24:
        goto sw2_24;
    case 25:
        goto sw2_25;
    default:
        goto block_93;
    }
block_93:
    goto block_160;
block_120:
    if (arg1 == 0x89) {
        goto block_178;
    }
    if (arg1 > 0x89) {
        goto block_143;
    }
    if (arg1 == 0x73) {
        goto block_178;
    }
    if (arg1 > 0x73) {
        goto block_133;
    }
    temp_r0_2 = arg1 - 0x6D;
    switch (temp_r0_2) {
    case 4:
        goto sw3_4;
    case 5:
        goto sw3_5;
    case 1:
        goto sw3_1;
    case 3:
        goto sw3_3;
    case 0:
        goto sw3_0;
    case 2:
        goto sw3_2;
    default:
        goto block_126;
    }
block_126:
    goto block_160;
block_133:
    if (arg1 == 0x76) {
        goto block_178;
    }
    if (!(arg1 > 0x76)) {
        if (arg1 == 0x74) {
            goto block_172;
        }
        if (arg1 != 0x75) {
            goto block_160;
        }
        goto block_166;
    }
    if (!(arg1 == 0x77)) {
        if (arg1 == 0x86) {
            goto block_141;
        }
        goto block_142;
    }
block_141:
    goto block_178;
block_142:
    goto block_160;
block_143:
    if (arg1 == 0xAC) {
        goto block_169;
    }
    if (arg1 > 0xAC) {
        goto block_153;
    }
    temp_r0_3 = arg1 - 0xA7;
    switch (temp_r0_3) {
    case 0:
        goto sw4_0;
    case 4:
        goto sw4_4;
    case 1:
        goto sw4_1;
    case 2:
        goto sw4_2;
    case 3:
        goto sw4_3;
    default:
        goto block_147;
    }
block_147:
    goto block_160;
block_153:
    if (arg1 == 0xFE) {
        goto block_179;
    }
    if (!(arg1 > 0xFE)) {
        if (arg1 == 0xAD) {
            goto block_179;
        }
        if (arg1 != 0xF9) {
            goto block_160;
        }
        goto block_178;
    }
    if (arg1 == 0xFF) {
        goto block_179;
    }
    if (arg1 == 0x100) {
        goto block_178;
    }
sw1_0x0:
sw1_0x18:
sw1_0x19:
sw1_0x1B:
sw1_0x1D:
sw1_0x1F:
sw1_0x20:
sw1_0x21:
sw1_0x22:
sw1_0x23:
sw1_0x24:
sw1_0x27:
sw1_0x28:
sw1_0x29:
sw1_0x2A:
sw1_0x2B:
sw1_0x2C:
sw1_0x2D:
sw1_0x2E:
sw1_0x2F:
sw1_0x30:
sw1_0x31:
sw1_0x32:
sw1_0x33:
sw1_0x34:
sw1_0x35:
sw1_0x36:
sw1_0x37:
sw1_0x38:
sw1_0x39:
sw1_0x46:
sw2_16:
block_160:
    sub_DllField_00000330(0, 0, 0);
block_161:
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x486) == arg1)) {
        M2C_FIELD(arg0, s32 *, 0x488) = 0;
        goto block_164;
    }
    M2C_FIELD((arg0 + 0x400), s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x488) + 1);
block_164:
    M2C_FIELD(arg0, s16 *, 0x484) = (s16) arg1;
    M2C_FIELD(arg0, u16 *, 0x486) = (u16) arg1;
    M2C_FIELD(arg0, u16 *, 0x48C) = arg1;
    return;
sw1_0x26:
    temp_s1 = sp0.x * 3.375f;
    temp_s0 = sp0.y * 3.375f;
    temp_s2 = sp0.z * 3.375f;
    sp0.x = temp_s1;
    sp0.y = temp_s0;
    sp0.z = temp_s2;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s1;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s2;
    goto block_161;
sw1_0xD:
sw1_0x25:
block_166:
    temp_s2_2 = sp0.x * var_s0;
    temp_s1_2 = sp0.y * var_s0;
    temp_s0_2 = sp0.z * var_s0;
    sp0.x = temp_s2_2;
    sp0.y = temp_s1_2;
    sp0.z = temp_s0_2;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s1_2;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_2;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s0_2;
    goto block_161;
sw1_0xE:
    temp_s0_3 = sp0.y * 4.5f;
    temp_s2_3 = sp0.x * 4.5f;
    temp_s1_3 = sp0.z * 4.5f;
    sp0.x = temp_s2_3;
    M2C_FIELD(&sp0.y, f32 *, 0) = temp_s0_3;
    M2C_FIELD(&sp0.y, f32 *, 4) = temp_s1_3;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_3;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_3;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s1_3;
    goto block_161;
sw1_0xF:
    temp_s1_4 = sp0.y * 9.0f;
    temp_s0_4 = sp0.x * 9.0f;
    temp_s2_4 = sp0.z * 9.0f;
    sp0.x = temp_s0_4;
    sp0.y = temp_s1_4;
    sp0.z = temp_s2_4;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s0_4;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s1_4;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s2_4;
    goto block_161;
sw1_0x10:
block_169:
    var_s0 = 18.0f;
    goto block_166;
sw1_0x16:
    temp_s2_5 = sp0.x * 3.6f;
    temp_s0_5 = sp0.y * 3.6f;
    temp_s1_5 = sp0.z * 3.6f;
    sp0.x = temp_s2_5;
    M2C_FIELD(&sp0.y, f32 *, 0) = temp_s0_5;
    M2C_FIELD(&sp0.y, f32 *, 4) = temp_s1_5;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_5;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_5;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s1_5;
    goto block_161;
sw1_0x14:
sw1_0x17:
    temp_s1_6 = sp0.x * 3.0f;
    temp_s0_6 = sp0.y * 3.0f;
    temp_s2_6 = sp0.z * 3.0f;
    sp0.x = temp_s1_6;
    sp0.y = temp_s0_6;
    sp0.z = temp_s2_6;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s1_6;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_6;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s2_6;
    goto block_161;
sw1_0x13:
block_172:
    temp_s1_7 = sp0.x * 2.5714285f;
    temp_s0_7 = sp0.y * 2.5714285f;
    temp_s2_7 = sp0.z * 2.5714285f;
    sp0.x = temp_s1_7;
    sp0.y = temp_s0_7;
    sp0.z = temp_s2_7;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_7;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s1_7;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s2_7;
    goto block_161;
sw1_0x11:
    temp_s2_8 = sp0.x * 1.5f;
    temp_s1_8 = sp0.y * 1.5f;
    temp_s0_8 = sp0.z * 1.5f;
    sp0.x = temp_s2_8;
    sp0.y = temp_s1_8;
    sp0.z = temp_s0_8;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_8;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s1_8;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s0_8;
    goto block_161;
sw1_0x12:
sw3_4:
    temp_s2_9 = sp0.x * 1.2857143f;
    temp_s0_9 = sp0.y * 1.2857143f;
    temp_s1_9 = sp0.z * 1.2857143f;
    sp0.x = temp_s2_9;
    M2C_FIELD(&sp0.y, f32 *, 0) = temp_s0_9;
    M2C_FIELD(&sp0.y, f32 *, 4) = temp_s1_9;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_9;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_9;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_s1_9;
    goto block_161;
sw1_0xC:
sw3_5:
    temp_s2_10 = sp0.x * 1.125f;
    temp_s0_10 = sp0.y * 1.125f;
    temp_s1_10 = sp0.z * 1.125f;
    sp0.x = temp_s2_10;
    M2C_FIELD(&sp0.y, f32 *, 0) = temp_s0_10;
    M2C_FIELD(&sp0.y, f32 *, 4) = temp_s1_10;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_10;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_10;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_s1_10;
    goto block_161;
sw1_0xB:
    temp_s2_11 = sp0.x * 0.5625f;
    temp_s1_11 = sp0.y * 0.5625f;
    temp_s0_11 = sp0.z * 0.5625f;
    sp0.x = temp_s2_11;
    sp0.y = temp_s1_11;
    sp0.z = temp_s0_11;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_11;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s1_11;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = temp_s0_11;
    goto block_161;
sw1_0x15:
    temp_s2_12 = sp0.x * 6.0f;
    temp_s0_12 = sp0.y * 6.0f;
    temp_s1_12 = sp0.z * 6.0f;
    sp0.x = temp_s2_12;
    M2C_FIELD(&sp0, f32 *, 0) = temp_s0_12;
    M2C_FIELD(&sp0, f32 *, 4) = temp_s1_12;
    M2C_FIELD(arg0, f32 *, 0x40) = temp_s2_12;
    M2C_FIELD(arg0, f32 *, 0x44) = temp_s0_12;
    M2C_FIELD(arg0, f32 *, 0x48) = temp_s1_12;
    goto block_161;
sw1_0x1:
sw1_0x2:
sw1_0x3:
sw1_0x4:
sw1_0x5:
sw1_0x6:
sw1_0x7:
sw1_0x8:
sw1_0x9:
sw1_0xA:
sw1_0x1A:
sw1_0x1C:
sw1_0x1E:
sw1_0x44:
sw1_0x45:
sw2_1:
sw2_6:
sw2_8:
sw2_13:
sw2_14:
sw2_17:
sw2_18:
sw2_19:
sw2_20:
sw3_1:
sw3_3:
sw4_0:
sw4_4:
block_178:
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    goto block_161;
sw1_0x3A:
sw1_0x3B:
sw1_0x3C:
sw1_0x3D:
sw1_0x3E:
sw1_0x3F:
sw1_0x40:
sw1_0x41:
sw1_0x42:
sw1_0x43:
sw1_0x47:
sw1_0x48:
sw1_0x49:
sw1_0x4A:
sw1_0x4B:
sw1_0x4C:
sw1_0x4D:
sw1_0x4E:
sw1_0x4F:
sw1_0x50:
sw2_0:
sw2_2:
sw2_3:
sw2_4:
sw2_5:
sw2_7:
sw2_9:
sw2_10:
sw2_11:
sw2_12:
sw2_15:
sw2_21:
sw2_22:
sw2_23:
sw2_24:
sw2_25:
sw3_0:
sw3_2:
sw4_1:
sw4_2:
sw4_3:
block_179:
    sub_DllField_00002EC8(M2C_FIELD(arg0, s32 *, 0xC), (f32 *)&sp0.x);
    temp_r3 = arg0 + 0x40;
    M2C_FIELD(arg0, Vec3 *, 0x40) = sp0;
    goto block_161;
}
