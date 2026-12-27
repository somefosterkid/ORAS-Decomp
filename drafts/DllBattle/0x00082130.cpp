//! DllBattle:0x00082130 sub_DllBattle_00082130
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


extern "C" s32 sub_DllBattle_000003A8(s32 a, u8 b, u32 c);
extern "C" u32 sub_DllBattle_00069A1C(...);


//! DllBattle:0x00082130 sub_DllBattle_00082130
extern "C" s32 sub_DllBattle_00082130(u8 *arg0) {
    u8 temp_r8;
    s32 temp_r8_c2;
    u8 temp_r8_c;
    s32 var_r7;
    u8 *temp_r5;
    u8 * h0 = arg0;
    u8 *ptr2 = M2C_FIELD(h0, u8 **, 0x1C);
    temp_r8 = M2C_FIELD(ptr2, u8 *, 0x152);
    temp_r8_c2 = temp_r8;
    u8 temp_r8_t25 = temp_r8_c2;
    var_r7 = 0;
    temp_r8_c = temp_r8_t25;
    if ((u32) temp_r8_c > 0U) {
loop_1:
        u32 h5 = (u32) var_r7;
        {
            u8 * *g_1c = &M2C_FIELD(arg0, u8 **, 0x1C);
            temp_r5 = (*g_1c);
            {
                temp_r5 = temp_r5;
                u8 * h7 = temp_r5;
                u8 * h3 = arg0;
                if ((u32) (*&M2C_FIELD(h7, u8 *, 0x152)) <= (u8)(h5)) {
                    s32 h1 = 0;
                    s8 h11 = (u8)h1;
                    sub_DllBattle_000003A8((u16)h1, h11, (u16)h1);
                }
                {
                    u8 * h10 = h3;
                    u8 *ptr0 = M2C_FIELD(h10, u8 **, 0x20);
                    u16 val = M2C_FIELD((h7 + ((u8)var_r7 * 0xE)), u16 *, 0x11C);
                    u16 val_in = val;
                    {
                        u8 *g_19 = &M2C_FIELD(ptr0, u8 *, 0x19);
                        u8 val_2 = (*g_19);
                        {
                            u8 * *g_1c = &M2C_FIELD(h10, u8 **, 0x1C);
                            if (sub_DllBattle_00069A1C(M2C_FIELD(h10, s32 *, 4), M2C_FIELD((*g_1c), u8 *, 0x19), val_2, val_in) >= 8U) {
                                return 1;
                            }
                        }
                    }
                }
                var_r7 += 1;
                s32 h4 = temp_r8_c2;
                s32 h8 = var_r7;
                if ((u32) h8 >= (u32) h4) {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_1;
            }
        }
    }
    return 0;
}
