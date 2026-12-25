//! DllBattleMatch:0x0000CBAC sub_DllBattleMatch_0000CBAC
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleMatch_000003DC(void);
extern "C" s32 sub_DllBattleMatch_000005AC(s32, int);
extern "C" s32 sub_DllBattleMatch_000005CC(s32, int);
extern "C" s32 sub_DllBattleMatch_00000664(u8 *, int);
extern "C" s32 sub_DllBattleMatch_000006C4(void);
extern "C" s32 sub_DllBattleMatch_000006D4(s32);
extern "C" s32 sub_DllBattleMatch_0000076C(...);
extern "C" s32 sub_DllBattleMatch_00000A9C(s32 *);
extern "C" s32 sub_DllBattleMatch_00000AA4(...);
extern "C" s32 sub_DllBattleMatch_00000AAC(s32 *, u8 *);
extern "C" s32 sub_DllBattleMatch_00000AB4(s32 *);
extern "C" s32 sub_DllBattleMatch_00000AC4(s32 *, s32 *);
extern "C" s32 sub_DllBattleMatch_00000ACC(void);
extern "C" s32 sub_DllBattleMatch_00000AD4(s32 *, s32 *);
extern "C" s32 sub_DllBattleMatch_0000ED6C(s32, int, int);
















extern "C" void sub_DllBattleMatch_0000CBAC(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp8;
    s32 sp10;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    u8 *temp_r0_2;
    u8 *var_r4;

    temp_r8 = sub_DllBattleMatch_000006C4();
    var_r4 = *M2C_FIELD(arg1, u8 ***, 0x10);
    temp_r0 = sub_DllBattleMatch_0000076C(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 **, 0x1C) + 0x17000 + 0x1BC, 0);
    if (temp_r0 != 0) {
        sub_DllBattleMatch_00000A9C(&sp0);
        if (sub_DllBattleMatch_00000AA4(sub_DllBattleMatch_000006D4(temp_r8), &sp0) != 0) {
            temp_r6 = sub_DllBattleMatch_000005AC(temp_r0, 0x19);
            if (var_r4 != M2C_FIELD(arg1, u8 **, 0x10)) {
loop_8:
                if (sub_DllBattleMatch_00000664(var_r4 + 8, 0) == temp_r6) {
                    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
                    sub_DllBattleMatch_00000AAC(&sp8, var_r4 + 0x58);
                    sub_DllBattleMatch_00000AAC(&sp10, var_r4 + 0x60);
                    if ((sub_DllBattleMatch_00000AB4(&sp8) != 0) && (sub_DllBattleMatch_00000AB4(&sp10) != 0)) {
                        if (sub_DllBattleMatch_00000AC4(&sp0, &sp8) != 0) {
                            sub_DllBattleMatch_0000ED6C(M2C_FIELD(arg0, s32 *, 0x5C), 0x76, 1);
                            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x14);
                            M2C_FIELD(temp_r0_2, s8 *, 0xD0) = 0;
                            sub_DllBattleMatch_000005CC(M2C_FIELD(temp_r0_2, s32 *, 0xCC), 0);
                            var_r0 = 0xA;
                            /* Duplicate return node #13. Try simplifying control flow for better match */
                            M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
                            return;
                        }
                        if (sub_DllBattleMatch_00000AD4(&sp0, &sp10) != 0) {
                            M2C_FIELD(arg0, s32 *, 0x38) = 5;
                        } else {
                            var_r0 = 3;
                            M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
                        }
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x38) = 9;
                        goto block_6;
                    }
                } else {
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                    if (var_r4 == M2C_FIELD(arg1, u8 **, 0x10)) {
                        if (0 != 0) {
                            return;
                        }
                        goto block_6;
                    }
                    goto loop_8;
                }
            } else {
                goto block_6;
            }
        } else {
            sub_DllBattleMatch_000003DC();
            sub_DllBattleMatch_00000ACC();
            goto block_6;
        }
    } else {
        sub_DllBattleMatch_000001BC(0, 0, 0);
block_6:
        M2C_FIELD(arg0, s32 *, 0x38) = 9;
    }
}
