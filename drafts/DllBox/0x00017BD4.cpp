//! DllBox:0x00017BD4 sub_DllBox_00017BD4
#include "types.h"
#include "Unk_Rec12_DllBox_00000390.h"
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


extern "C" s32 sub_DllBox_00000390(f32 *, s32, s32, s32);
extern "C" s32 sub_DllBox_00000398(s32, s32, s32, f32 *);
extern "C" s32 sub_DllBox_00012938(s32, int);



extern "C" s32 sub_DllBox_00017BD4(u8 *arg0, s32 arg1) {
    Unk_Rec12_DllBox_00000390 rec_0;
    s32 var_r1;
    s32 var_r0;
    s32 var_r7;
    u16 temp_r1_2;
    u32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    var_r6 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x418) != 8) {
        goto loop_10;
    }
loop_1:
    temp_r0 = arg0 + (var_r6 << 5);
    temp_r5 = temp_r0 + 0x38;
    if (M2C_FIELD(temp_r0, u16 *, 0x3E) != 0xFFFF) {
        if ((M2C_FIELD(temp_r5, u16 *, 4)) != 0) {
            s32 arg2_0 = arg1;
            var_r1 = (!((M2C_FIELD(temp_r5, u16 *, 4)) != 1)) ? 0 : 3;
            var_r0 = sub_DllBox_00012938(arg2_0, var_r1);
block_7:
            sub_DllBox_00000398(M2C_FIELD(arg0, s32 *, 4), 2, M2C_FIELD((var_r0 + (M2C_FIELD(temp_r5, u16 *, 6) * 8)), s32 *, 0), (f32 *)(temp_r5 + 0x14));
            var_r6 += 1;
            if (var_r6 < 0x1EU) {
                goto loop_1;
            }
            return 0;
        }
        s32 arg4_0 = arg1;
        var_r0 = sub_DllBox_00012938(arg4_0, 1);
        goto block_7;
loop_10:
        temp_r0_2 = arg0 + (var_r6 << 5);
        temp_r5_2 = temp_r0_2 + 0x38;
        if (M2C_FIELD(temp_r0_2, u16 *, 0x3E) != 0xFFFF) {
            temp_r1_2 = M2C_FIELD(temp_r5_2, u16 *, 4);
            s32 arg1_in_2 = arg1;
            if (temp_r1_2 == 0) {
                {
                    s32 rc = sub_DllBox_00012938(arg1_in_2, 1);
                    var_r7 = rc;
                }
            } else {
                if (temp_r1_2 == 1) {
                    goto block_18;
                }
                {
                    s32 arg1_in = arg1_in_2;
                    s32 rc = sub_DllBox_00012938(arg1_in, 3);
                    var_r7 = rc;
                }
            }
block_14:
            sub_DllBox_00000390(&rec_0.m_0, M2C_FIELD(arg0, s32 *, 4), 2, M2C_FIELD((var_r7 + (M2C_FIELD(temp_r5_2, u16 *, 6) * 8)), s32 *, 0));
            u8 *part = temp_r5_2 + 0x8;
            rec_0.m_0 += M2C_FIELD(part, f32 *, 0x0);
            rec_0.m_4 += M2C_FIELD(part, f32 *, 0x4);
            rec_0.m_8 += M2C_FIELD(part, f32 *, 0x8);
            {
                u16 *g_6 = &M2C_FIELD(temp_r5_2, u16 *, 6);
                sub_DllBox_00000398(M2C_FIELD(arg0, s32 *, 4), 2, M2C_FIELD((var_r7 + ((*g_6) * 8)), s32 *, 0), &rec_0.m_0);
                var_r6 += 1;
                if (var_r6 < 0x1EU) {
                    goto loop_10;
                }
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x3E) == 0xFFFF) {
            goto block_19;
        }
        s32 arg3_148 = M2C_FIELD((sub_DllBox_00012938(arg1, 1) + (M2C_FIELD(arg0, u16 *, 0x3E) * 8)), s32 *, 0);
        s32 arg1_148 = M2C_FIELD(arg0, s32 *, 4);
        sub_DllBox_00000390(&rec_0.m_0, arg1_148, 2, arg3_148);
        sub_DllBox_00000398(M2C_FIELD(arg0, s32 *, 4), 2, 0x249, &rec_0.m_0);
        rec_0.m_0 += 5.0f;
        rec_0.m_4 += -5.0f;
        sub_DllBox_00000398(M2C_FIELD(arg0, s32 *, 4), 2, 0x24D, &rec_0.m_0);
        M2C_FIELD(arg0, u16 *, 0x418) = (u16) (M2C_FIELD(arg0, u16 *, 0x418) + 1);
        return 1;
block_18:
        {
            s32 rc = sub_DllBox_00012938(arg1, 0);
            var_r7 = rc;
        }
        goto block_14;
    }
block_19:
    return 0;
}
