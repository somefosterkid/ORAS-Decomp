//! 0x003FB594 sub_main_003FB594
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_0041951C(u32 a0);
extern "C" s32 sub_main_004D8938(s32);





extern s32 data_0058767C;
extern s32 data_00587BDC;
extern s32 data_00587D5C;
extern s32 data_005F46FC;
extern s32 data_005F4704;

//! 0x003FB594 sub_main_003FB594
extern "C" void sub_main_003FB594(u8 *arg0, u16 arg1, s32 arg2, s32 arg3) {
    int var_r5;
    s32 *var_r0_2;
    s32 var_r0;
    u16 temp_r0;
    s32 *temp_r7;

    var_r5 = 0;
loop_1:
    if ((u32) ((arg2 - 0xE000) - 0xA60) < 3U) goto block_14;
    s32 *p_data_0058767C = &data_0058767C;
    if ((s32) M2C_FIELD(((s32 *)((u8 *)(p_data_0058767C) + (var_r5 * 0x10))), u16 *, 0) > arg2) goto block_13;
    temp_r7 = (s32 *)((u8 *)(p_data_0058767C) + (var_r5 * 0x10));
    if (!((s32) M2C_FIELD(temp_r7, u16 *, 2) >= arg2)) {
      sub_main_0011F074(0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = var_r5;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 0) = 2;
    if (M2C_FIELD(temp_r7, u16 *, 6) == 1) goto block_12;
    var_r0 = sub_main_0011FCC4(8);
block_7:
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r7, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 0x14) = arg1;
    temp_r0 = M2C_FIELD(temp_r7, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0x16) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_005F4704) + (temp_r0 * 4))), s32 *, 0);
    if (!(temp_r0 != 0xFFFF)) {
      var_r0_2 = (s32 *)((u8 *)(&data_00587D5C) + (arg1 * 4));
      goto block_10;
    }
    var_r0_2 = (s32 *)((u8 *)(&data_00587BDC) + (temp_r0 * 4));
block_10:
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *var_r0_2;
block_11:
    return;
block_12:
    var_r0 = sub_main_0041951C(8);
    goto block_7;
block_13:
    var_r5 += 1;
    if ((u32) var_r5 < 0x56U) goto loop_1;
block_14:
    if (arg2 < 1) goto block_11;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 8) = sub_main_0041951C(8);
    M2C_FIELD(arg0, s32 *, 0xC) = sub_main_004D8938(arg3);
    M2C_FIELD(arg0, u16 *, 0x14) = arg1;
    u16 const &c0 = 0xFFFFU; M2C_FIELD(arg0, u16 *, 0x16) = c0;
    if (!(data_005F46FC != 0)) {
      sub_00126174(0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    var_r0_2 = (s32 *)((u8 *)(&data_00587D5C) + (M2C_FIELD(arg0, u16 *, 0x14) * 4));
    goto block_10;
}
