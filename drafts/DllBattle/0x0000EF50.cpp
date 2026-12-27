//@flags: fpreg
//! DllBattle:0x0000EF50 sub_DllBattle_0000EF50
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


extern "C" u32 sub_DllBattle_000004A0(u16, int);
extern "C" s32 sub_DllBattle_000004A8(u16, int);
extern "C" s32 sub_DllBattle_00075DB4(u8 *, int);
extern "C" u8 *sub_DllBattle_00076BF0(s32, int);
extern "C" s32 sub_DllBattle_0007B1C8(s32, int, u8, u16, int, int, s32, s32, u8 *);





static inline bool Part_sub_DllBattle_0000EF50(u16 temp_r6_c, u8 *temp_r0_2) {
    if (!(M2C_FIELD(temp_r0_2, u16 *, 0x138) != temp_r6_c)) return false;
    if (!(M2C_FIELD(temp_r0_2, u16 *, 0x146) != temp_r6_c)) return false;
    if (!(temp_r6_c != 0xA5)) return false;
    return true;
}
extern "C" s32 sub_DllBattle_0000EF50(u8 *arg0, u8 *arg1) {
    u8 *arg0_s = arg0;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r8;
    s32 var_r8_c;
    u16 temp_r6;
    u16 temp_r6_c2;
    u16 temp_r6_c;
    u8 temp_fp;
    u8 temp_sl;
    u8 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    temp_r0 = M2C_FIELD(arg1, s32 *, 0);
    temp_r0_c = temp_r0;
    temp_sb = (u8) temp_r0_c & 1;
    temp_r6 = (u16) M2C_FIELD(arg1, s32 *, 8);
    temp_r6_c2 = temp_r6;
    temp_r6_c = temp_r6_c2;
    temp_sl = (u8) M2C_FIELD(arg1, s32 *, 4);
    if ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x815) & 1) == temp_sb) {
        temp_r0_2 = sub_DllBattle_00076BF0(M2C_FIELD(arg0, s32 *, 8), temp_r0_c);
        u8 *obj0 = M2C_FIELD(arg0, u8 **, 0);
        if ((M2C_FIELD(temp_r0_2, u16 *, 0x11C) != temp_r6_c) && (M2C_FIELD(temp_r0_2, u16 *, 0x12A) != temp_r6_c)) {
            if (Part_sub_DllBattle_0000EF50(temp_r6_c, temp_r0_2)) {
            } else {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u16 *, 0x208) = temp_r6_c;
            }
        } else {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10), u16 *, 0x208) = temp_r6_c;
        }
    }
    var_r0 = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0), u8 *, 0x81C) & 4;
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_fp = (u8) M2C_FIELD(arg1, s32 *, 0xC);
    var_r8 = M2C_FIELD(arg1, s32 *, 0x10) != 0;
    var_r8_c = var_r8;
    temp_fp = (u8) M2C_FIELD(arg1, s32 *, 0xC);
    s32 temp_sb_in = temp_sb;
    if ((temp_r6_c == 0xAE) && (temp_r0_3 = sub_DllBattle_00076BF0(M2C_FIELD(arg0_s, s32 *, 8), (u8) temp_r0_c), (temp_r0_3 != 0))) {
        if (sub_DllBattle_00075DB4(temp_r0_3, 7) != 0) {
            var_r5 = 0;
        } else {
            var_r5 = 7;
        }
    } else {
        var_r5 = sub_DllBattle_000004A0(temp_r6_c, 0x1B);
    }
    if ((temp_sl == 0xA) || (temp_sb_in != (temp_sl & 1)) || (var_r5 != 0) || (var_r0 = sub_DllBattle_000004A8(temp_r6_c, 0xF), (var_r0 != 0))) {
        sub_DllBattle_0007B1C8(M2C_FIELD(arg0_s, s32 *, 0xC8), temp_r0_c, temp_sl, temp_r6_c, (s32) var_r5, (s32) temp_fp, 0, var_r8_c, arg0_s + 0xD4);
        if (var_r8_c != 0) {
            return 2;
        }
        var_r0 = 1;
        return var_r0;
    }
    return var_r0;
}
