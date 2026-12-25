//@flags: fpreg
//! DllBox:0x0001A0E8 sub_DllBox_0001A0E8
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllBox_00012938(s32, int);


static __forceinline void Call1(u32 a2, void * a0) { sub_DllBox_000001B8(a0, 2, a2, 0); }
extern "C" void sub_DllBox_0001A0E8(u8 *arg0, s32 arg1) {
    s32 var_r1;
    M2C_UNK32 temp_s16;
    M2C_UNK32 temp_s17;
    M2C_UNK32 var_s16;
    M2C_UNK32 var_s17;
    u32 temp_r0_2;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 var_r5;
    u32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    {
        u8 *temp_r0_7;
        u8 *temp_r5;
        u8 *temp_r6;
        u8 *temp_r7;
        u8 *var_r0;
        u8 *var_r6_2;
        u8 *var_r7;
        var_r6 = M2C_FIELD(arg0, u32 *, 0x3F8);
        if (var_r6 < 0x1EU) {
            do {
                temp_r5 = arg0 + (var_r6 << 5) + 0x38;
                if (M2C_FIELD(arg0 + (var_r6 << 5), u16 *, 0x3E) == 0xFFFF) {
                    break;
                }
                temp_r0_2 = M2C_FIELD(temp_r5, u32 *, 0);
                if (temp_r0_2 == -1U || temp_r0_2 == -2U) {
                    temp_r0_3 = sub_DllBox_00012938(arg1, 2);
                    var_r7 = temp_r0_3;
                    var_s16 = M2C_FIELD(var_r7, M2C_UNK32 *, 0);
                    var_s17 = M2C_FIELD(var_r7, M2C_UNK32 *, 4);
                } else {
                    if (temp_r0_2 < 0x1EU) {
                        var_r7 = sub_DllBox_00012938(arg1, 0) + (M2C_FIELD(temp_r5, u32 *, 0) * 8);
                    } else {
                        var_r7 = (sub_DllBox_00012938(arg1, 3) + (M2C_FIELD(temp_r5, u32 *, 0) * 8)) - 0xF0;
                    }
                    var_s16 = M2C_FIELD(var_r7, M2C_UNK32 *, 0);
                    var_s17 = M2C_FIELD(var_r7, M2C_UNK32 *, 4);
                }
                
                s32 arg1_in = arg1;
                if (M2C_FIELD(temp_r5, u16 *, 4) == 0) {
                    var_r0 = sub_DllBox_00012938(arg1_in, 1);
                } else {
                    if (!(M2C_FIELD(temp_r5, u16 *, 4) != 1)) {
                        var_r1 = 0;
                    } else {
                        var_r1 = 3;
                    }
                    var_r0 = sub_DllBox_00012938(arg1_in, var_r1);
                }
                temp_r0_4 = var_r0 + (M2C_FIELD(temp_r5, u16 *, 6) * 8);
                CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(var_r7, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(temp_r0_4, M2C_UNK32 *, 0));
                M2C_FIELD(temp_r0_4, M2C_UNK32 *, 0) = var_s16;
                M2C_FIELD(temp_r0_4, M2C_UNK32 *, 4) = var_s17;
                temp_r0_5 = M2C_FIELD(temp_r5, u32 *, 0);
                if (temp_r0_5 == -1U || temp_r0_5 == -2U) {
                    sub_DllBox_000001B8(M2C_FIELD(arg0, void **, 4), 2, M2C_FIELD(var_r7, M2C_UNK32 *, 0), 0);
                }
                var_r6 += 1;
            } while (var_r6 < 0x1EU);
        }
        for (var_r5 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x3F8) > var_r5; var_r5 += 1) {
            temp_r6 = arg0 + (var_r5 << 5);
            temp_r0_6 = M2C_FIELD(temp_r6, u32 *, 0x38);
            if (temp_r0_6 != -3U) {
                temp_r7 = temp_r6 + 0x38;
                if (temp_r0_6 < 0x1EU) {
                    var_r6_2 = sub_DllBox_00012938(arg1, 0) + (M2C_FIELD(temp_r7, u32 *, 0) * 8);
                } else {
                    var_r6_2 = (sub_DllBox_00012938(arg1, 3) + (M2C_FIELD(temp_r7, u32 *, 0) * 8)) - 0xF0;
                }
                temp_s16 = M2C_FIELD(var_r6_2, M2C_UNK32 *, 0);
                temp_s17 = M2C_FIELD(var_r6_2, M2C_UNK32 *, 4);
                temp_r0_7 = sub_DllBox_00012938(arg1, 1) + (M2C_FIELD(temp_r7, u16 *, 6) * 8);
                CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(var_r6_2, M2C_UNK32 *, 0), (const u32 *) &M2C_FIELD(temp_r0_7, M2C_UNK32 *, 0));
                M2C_FIELD(temp_r0_7, M2C_UNK32 *, 0) = temp_s16;
                M2C_FIELD(temp_r0_7, M2C_UNK32 *, 4) = temp_s17;
            } else {
                {
                    u16 *g_3e = &M2C_FIELD(temp_r6, u16 *, 0x3E);
                    Call1(*(u32 *)(sub_DllBox_00012938(arg1, 1) + ((*g_3e) * 8)), M2C_FIELD(arg0, void **, 4));
                }
            }
        }
    }
    sub_DllBox_000001B8(M2C_FIELD(arg0, void **, 4), 2, 0x249, 0);
}
