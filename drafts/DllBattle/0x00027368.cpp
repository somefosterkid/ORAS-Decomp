//! DllBattle:0x00027368 sub_DllBattle_00027368
#include "types.h"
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


extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" s32 sub_DllBattle_0006565C(u8 *, u8 *, u32, int);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8, s32, int);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u32 sub_DllBattle_0007399C(u8 *);
extern "C" u32 sub_DllBattle_00077DCC(s32, u8 *);
extern "C" s32 sub_DllBattle_0007A770(u8);







extern s32 data_DllBattle_001092B0;

extern "C" void sub_DllBattle_00027368(u8 *arg0, u8 *arg1) {
    u8 *arg1_c = arg1;
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r0_c;
    u8 temp_r0_3;
    u8 temp_r5;
    u8 *var_r5;

    { u8 *at_0 = &M2C_FIELD(arg1_c, u8 *, 0x70); *at_0 = 0U; }
    if ((u32) M2C_FIELD(arg1_c, u8 *, 0x6E) > 0U) {
        { u8 * rc = M2C_FIELD(arg1_c, u8 **, 0); var_r5 = rc; }
        M2C_FIELD(arg1_c, u8 *, 0x70) = 1U;
        if (var_r5 != 0) {
loop_4:
            if (sub_DllBattle_00077DCC(M2C_FIELD(arg0, s32 *, 4), var_r5) >= 0x96U) {
                temp_r0 = sub_DllBattle_0007399C(var_r5);
                temp_r0_c = temp_r0;
                if ((temp_r0_c != 0) && (sub_DllBattle_000003E0(M2C_FIELD(&data_DllBattle_001092B0, void **, 0x54), 0x64) < 0x14U)) {
                    sub_DllBattle_0006565C(arg0, var_r5, temp_r0_c, 0);
                    temp_r5 = M2C_FIELD(var_r5, u8 *, 0x19);
                    temp_r0_2 = sub_DllBattle_0007A770(temp_r5);
                    switch (temp_r0_c) {
                    default:
                        break;
                    case 2:
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0xDD, temp_r5, temp_r0_2, 0xFFFF0000);
                        break;
                    case 5:
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0xDE, temp_r5, temp_r0_2, 0xFFFF0000);
                        break;
                    case 4:
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0xDF, temp_r5, temp_r0_2, 0xFFFF0000);
                        break;
                    case 1:
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0xE0, temp_r5, temp_r0_2, 0xFFFF0000);
                        break;
                    case 3:
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0xE1, temp_r5, temp_r0_2, 0xFFFF0000);
                        break;
                    }
                    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x63, temp_r5, 0);
                }
            }
              u32 cnt = (u32) M2C_FIELD(arg1_c, u8 *, 0x6E);
            { u8 rc = M2C_FIELD(arg1_c, u8 *, 0x70); temp_r0_3 = rc; }
            if ((u32) M2C_FIELD(arg1_c, u8 *, 0x6E) > (u32) temp_r0_3) {
                M2C_FIELD(arg1_c, u8 *, 0x70) = (u8) (temp_r0_3 + 1);
                var_r5 = M2C_FIELD((arg1_c + (temp_r0_3 * 4)), u8 **, 0);
                if (var_r5 != 0) {
                    goto loop_4;
                }
            }
        }
    }
}
