//@flags: fpreg
//! DllBattle:0x0003A480 sub_DllBattle_0003A480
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


extern "C" s32 sub_DllBattle_0005D7B0(u8 *, s8);
extern "C" s32 sub_DllBattle_0005D954(u8 *, int);
extern "C" s32 sub_DllBattle_0005E0A8(u8 *, int);
extern "C" s32 sub_DllBattle_0007611C(u8 *, int);




extern s32 data_DllBattle_00109364;
static inline bool TakeLong(u8 *p) {
    u32 n = M2C_FIELD(p, u16 *, 0xA00);
    bool over = false;
    M2C_FIELD(p, u8 *, 0x9CC) = 0;
    if (n > 0x5A) over = true;
    M2C_FIELD(p, u16 *, 0xA00) = 0;
    M2C_FIELD(p, u8 *, 0x9CD) = 0;
    return over;
}

extern "C" s32 sub_DllBattle_0003A480(u8 *arg0, s8 arg1) {
    u8 *arg0_s = arg0;
    s32 temp_r0_2;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_4;
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) == 0x1641)) {
        s32 const &c0 = 0x1641;
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = c0;
    }
    u8 * temp_r6_l = ((u8 *) (arg0_s + 0x400)) + 0x2BC;
    if (!(M2C_FIELD(arg0, u8 *, 0x498) == 0)) {
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x190);
        u8 *temp_r0_900 = temp_r0 + 0x900;
        if (!(M2C_FIELD(temp_r0_900, u8 *, 0xCD) == 0)) {
            if (M2C_FIELD(temp_r0_900, u8 *, 0xCC) != 0) {
                return 0;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x498) = 0U;
        var_r1 = TakeLong(temp_r0);
        if (!(var_r1 == 0)) {
            M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
            goto block_25;
        }
        return 1;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6BC);
    switch (temp_r0_2) {
    case 0:
        sub_DllBattle_0007611C((arg0 + 0x600) + 0xCE, 0xFF);
        M2C_FIELD(arg0, s8 *, 0x261) = 0;
        M2C_FIELD(arg0, s8 *, 0x6CC) = arg1;
        M2C_FIELD(arg0, s8 *, 0x6CD) = arg1;
        M2C_FIELD((arg0 + 0x600), s8 *, 0xCE) = arg1;
        u8 *e_p1 = M2C_FIELD(arg0, u8 **, 0x190) + (arg1 * 4);
        temp_r0_4 = M2C_FIELD(e_p1, u8 **, 0x8E4);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(temp_r0_4, s8 *, 0x35) = 1;
            if (M2C_FIELD(temp_r0_4, u8 *, 0x10) != 0) {
                M2C_FIELD(temp_r0_4, u8 *, 0x10) = 0U;
                M2C_FIELD(temp_r0_4, s8 *, 0x44) = 1;
            }
        }
        sub_DllBattle_0005E0A8(arg0, 0x280);
        M2C_FIELD(temp_r6_l, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
        break;
    case 1:
        if (sub_DllBattle_0005D954(arg0, 0) == 0) {
            break;
        }
        sub_DllBattle_0005E0A8(arg0, 0x275);
        sub_DllBattle_0005E0A8(arg0, 0x278);
        M2C_FIELD(temp_r6_l, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x6BC) + 1);
        break;
    case 2:
        if (sub_DllBattle_0005D954(arg0, 0) == 0) {
            break;
        }
        sub_DllBattle_0005D7B0(M2C_FIELD(arg0, u8 **, 0x190), arg1);
        return 1;
    case 0x64:
        return 1;
    }
block_25:
    return 0;
}
