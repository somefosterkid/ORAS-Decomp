//@flags: fpreg
//! DllSangoZukan:0x00002AB8 sub_DllSangoZukan_00002AB8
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


extern "C" s32 sub_DllSangoZukan_00000340(...);
extern "C" s32 sub_DllSangoZukan_00000350(...);
extern "C" s32 sub_DllSangoZukan_00000358(u32 a, u32 b, s32 c, u32 d);
extern "C" void *sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000380(void* p);
extern "C" s32 sub_DllSangoZukan_00000388(s32);
extern "C" s32 sub_DllSangoZukan_00000390(s32, s16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_00000398(void* p);
extern "C" s32 sub_DllSangoZukan_000003A0(s32);
extern "C" s32 sub_DllSangoZukan_000003A8(void *src, s32 button, s32 mode);
extern "C" s32 sub_DllSangoZukan_000003B0(void *manager, s32 id);
extern "C" s32 sub_DllSangoZukan_000003B8(void *, int, int);
extern s32 data_DllSangoZukan_0002C064;

extern "C" s32 sub_DllSangoZukan_00002AB8(u8 *arg0) {
    u16 sp0;
    s16 sp4;
    u8 *temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r7;
    void *temp_r6;
    u32 temp_r0_5;
    u8 *temp_r0;
    s32 temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r0, s32 *, 0xBFC) != 2) {
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
            goto block_4;
        }
block_2:
        { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x38); *at_0 = 0; }
        { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x34); *at_0 = 4; }
        M2C_FIELD((arg0 + 0x34), s32 *, 8) = 0;
    }
block_3:
    return;
block_4:
    M2C_FIELD(temp_r0, s32 *, 0xBFC) = 0;
    { void * rc = sub_DllSangoZukan_00000360(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), void **, 0), 1); temp_r6 = rc; }
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 1);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0);
    { s32 rc = sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0), 0); temp_r7 = rc; }
    if (sub_DllSangoZukan_00000380(M2C_FIELD(arg0, void **, 0x4C)) == 0) {
        if (sub_DllSangoZukan_00000388(temp_r7) == 0) {
            goto block_7;
        }
        sp4 = 0;
        sp0 = 0;
        sub_DllSangoZukan_00000390(temp_r7, &sp4, &sp0);
        if ((u32) sp0 >= 0xD2U) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
            return;
        }
    }
block_7:
    temp_r0_2 = sub_DllSangoZukan_00000398(M2C_FIELD(arg0, void **, 0x4C));
    if (temp_r0_2 == 0) {
        goto block_17;
    }
    if (temp_r0_2 != 1) {
        if (temp_r0_2 != 3) {
            return;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
        if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x3C), s32 *, 0x30) == 0) {
            M2C_FIELD(temp_r0_3, s32 *, 0xBFC) = 1;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
        goto block_2;
    }
    temp_r0_4 = sub_DllSangoZukan_000003A0(M2C_FIELD(arg0, s32 *, 0x4C));
    if (temp_r0_4 == -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_4;
    u8 * v_30 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x30);
    sub_DllSangoZukan_00000350(M2C_FIELD(v_30, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C064) + (temp_r0_4 * 0x38))), s32 *, 4));
    return;
block_17:
    if (sub_DllSangoZukan_000003A8(temp_r6, 0x10, 0) != 0) {
        return sub_DllSangoZukan_000003B0(M2C_FIELD((arg0 + 0x40), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x40));

    }
    if (sub_DllSangoZukan_00000340(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x3C), s32 **, 0x18) + 0x13400 + 0x248) != 0) {
        if (sub_DllSangoZukan_000003B8(temp_r6, 4, 0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                if (sub_DllSangoZukan_000003A8(temp_r6, 4, 0) == 0) {
                    goto block_27;
                }
            }
block_23:
            temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x40) + 1;
            temp_r0_6 = temp_r0_5 - ((temp_r0_5 + (temp_r0_5 >> 0x1F)) & ~1);
            M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_6;
            s32 v_2C = M2C_FIELD(arg0, s32 *, 0x2C);
            { u8 * *g_18 = &M2C_FIELD(arg0, u8 **, 0x18); sub_DllSangoZukan_00000350(M2C_FIELD(M2C_FIELD((*g_18), u8 **, 0x30), s32 *, 0x20), v_2C, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C064) + (temp_r0_6 * 0x38))), s32 *, 4));
            sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
            goto block_27; }
}
        if (sub_DllSangoZukan_000003B8(temp_r6, 8, 0) == 0) {
            goto block_27;
        }
        if (M2C_FIELD(arg0, s32 *, 0x40) != 1) {
            goto block_23;
        }
        if (sub_DllSangoZukan_000003A8(temp_r6, 8, 0) != 0) {
            goto block_23;
        }
    }
block_27:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xBFC) = 1;
    return;
}
