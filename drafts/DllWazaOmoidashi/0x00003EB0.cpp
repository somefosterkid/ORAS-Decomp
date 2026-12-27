//@flags: fpreg
//! DllWazaOmoidashi:0x00003EB0 sub_DllWazaOmoidashi_00003EB0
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


extern "C" u8 *sub_DllWazaOmoidashi_000001B0(u32 size, void* heap);
extern "C" s32 sub_DllWazaOmoidashi_00000238(u32 a, u16 b, u32 c);
extern "C" void *sub_DllWazaOmoidashi_000003E8(void);
extern "C" s32 sub_DllWazaOmoidashi_00000568(void* allocation);
extern "C" s32 sub_DllWazaOmoidashi_00000648(void* owner);
extern "C" u8 *sub_DllWazaOmoidashi_00000650(void);
extern "C" s32 sub_DllWazaOmoidashi_00000658(u8 *, s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000660(u8 *, s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000668(u8 *);
extern "C" u8 *sub_DllWazaOmoidashi_00000670(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000678(u8 *, u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00000680(u8 *, s32, u8 *, u16, u8 *);
extern "C" u8 *sub_DllWazaOmoidashi_00001E08(u8 *, u8 *);













static __forceinline void Step1(u8 *arg0, s8 var_r5, u8 var_r6, u8 *temp_r0_3) {
    M2C_FIELD(temp_r0_3, s8 *, 0) = var_r5;
        M2C_FIELD(temp_r0_3, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0);
        M2C_FIELD((temp_r0_3 + 4), s32 *, 4) = (s32) var_r6;
        {
            u16 *at_8 = &M2C_FIELD(temp_r0_3, u16 *, 0x12);
            *at_8 = (u16) M2C_FIELD(arg0, u16 *, 0x34);
        }
}
extern "C" s32 sub_DllWazaOmoidashi_00003EB0(u8 *arg0) {
    s32 temp_r5;
    u8 var_r5;
    u8 temp_r0;
    u8 *temp_r0_5_c;
    u8 temp_r1;
    u8 var_r0_3;
    u8 var_r6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_4_c;
    u8 *temp_r0_5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    {
        u8 rc = M2C_FIELD(arg0, u8 *, 0x20);
        temp_r0 = rc;
    }
    switch (temp_r0) {
    case 0:
        temp_r5 = sub_DllWazaOmoidashi_00000648(sub_DllWazaOmoidashi_000003E8());
        var_r0 = sub_DllWazaOmoidashi_000001B0(0x14, M2C_FIELD(arg0, void **, 0x2C));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllWazaOmoidashi_00000650();
        }
        M2C_FIELD(arg0, u8 **, 0x30) = var_r0;
        sub_DllWazaOmoidashi_00000658(var_r0, M2C_FIELD(arg0, s32 *, 0x2C), 0);
        sub_DllWazaOmoidashi_00000660(M2C_FIELD(arg0, u8 **, 0x30), M2C_FIELD(arg0, s32 *, 0x2C), temp_r5);
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
        goto block_43;
    case 1:
        if (sub_DllWazaOmoidashi_00000668(M2C_FIELD(arg0, u8 **, 0x30)) == 0) {
            return 0;
        }
    case 5:
        M2C_FIELD(arg0, u8 *, 0x20) = 2U;
        goto block_43;
    case 2:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x28);
        bool h3 = !(temp_r0_2 != 0);
        var_r6 = 0;
        if (h3) {
            var_r5 = 0;
            goto block_21;
        }
        u8 h1 = M2C_FIELD(temp_r0_2, u8 *, 0);
        if (!(h1 == 0)) {
            {
                u8 rc = M2C_FIELD(temp_r0_2, u8 *, 1);
                var_r6 = rc;
            }
            var_r5 = 1;
            goto block_20;
        }
        var_r5 = 2;
block_20:
        sub_DllWazaOmoidashi_00000568(temp_r0_2);
        M2C_FIELD(arg0, u8 **, 0x28) = 0;
block_21:
        temp_r0_3 = sub_DllWazaOmoidashi_00000670(M2C_FIELD(arg0, s32 *, 0x2C), 0x14);
        M2C_FIELD(arg0, u8 **, 0x28) = temp_r0_3;
        Step1(arg0, var_r5, var_r6, temp_r0_3);
        {
            u8 **at_8 = &M2C_FIELD(temp_r0_3, u8 **, 0xC);
            *at_8 = (u8 *) M2C_FIELD(arg0, u8 **, 0x30);
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x1C);
        var_r0_2 = sub_DllWazaOmoidashi_000001B0(0x4C, M2C_FIELD(temp_r5_2, void **, 4));
        if (!(!(!(var_r0_2 == 0)))) {
            var_r0_2 = sub_DllWazaOmoidashi_00001E08(var_r0_2, temp_r0_3);
        }
        M2C_FIELD(var_r0_2, u8 **, 0x1C) = temp_r5_2;
        sub_DllWazaOmoidashi_00000678(temp_r5_2, var_r0_2);
        var_r0_3 = 3;
        goto block_40;
    case 3:
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x28);
        temp_r0_4_c = temp_r0_4;
        temp_r1 = M2C_FIELD(temp_r0_4_c, u8 *, 0x10);
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, u8 *, 0x20) = 4U;
            temp_r0_2 = arg0;
            M2C_FIELD(temp_r0_2, u16 *, 0x34) = (u16) M2C_FIELD(temp_r0_4_c, u16 *, 0x12);
        } else {
            switch (temp_r1) {
            case 1:
                goto block_33;
            case 2:
                goto block_35;
            }
            sub_DllWazaOmoidashi_00000238(0, 0, 0);
        }
        if (M2C_FIELD(arg0, u8 **, 0x28) == 0) {
            return 0;
        }
        goto block_36;
block_33:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s8 *, 4) = 0;
        M2C_FIELD(arg0, u8 *, 0x20) = 6U;
        if (M2C_FIELD(arg0, u8 **, 0x28) != 0) {
            goto block_36;
        }
        return 0;
block_35:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s8 *, 4) = 1;
        M2C_FIELD(arg0, u8 *, 0x20) = 6U;
        if (M2C_FIELD(arg0, u8 **, 0x28) == 0) {
            return 0;
        }
block_36:
        sub_DllWazaOmoidashi_00000568(M2C_FIELD(arg0, u8 **, 0x28));
        M2C_FIELD(arg0, u8 **, 0x28) = 0;
        goto block_43;
    case 4:
        if (!(M2C_FIELD(arg0, u8 **, 0x28) == 0)) {
            s32 kept = 0;
            u8 h4 = (u8)kept;
            { s8 ld0 = (s8)h4; sub_DllWazaOmoidashi_00000238(ld0, kept, h4);
         }}
        const s32 &k = 2;
        temp_r0_5 = sub_DllWazaOmoidashi_00000670(M2C_FIELD(arg0, s32 *, 0x2C), k);
        temp_r0_5_c = temp_r0_5;
        M2C_FIELD(arg0, u8 **, 0x28) = temp_r0_5_c;
        u8 * temp_r0_5_c_c = temp_r0_5_c;
        sub_DllWazaOmoidashi_00000680(M2C_FIELD(arg0, u8 **, 0x1C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0), temp_r0_5_c_c, M2C_FIELD(arg0, u16 *, 0x34), M2C_FIELD(arg0, u8 **, 0x30));
        var_r0_3 = 5;
block_40:
        M2C_FIELD(arg0, u8 *, 0x20) = var_r0_3;
        goto block_43;
    case 6:
        return 1;
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
block_43:
        return 0;
    }
}
