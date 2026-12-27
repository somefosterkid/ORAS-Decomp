//! DllSangoZukan:0x00024170 sub_DllSangoZukan_00024170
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


extern "C" u8 *sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_000002B0(...);
extern "C" s32 sub_DllSangoZukan_000005C0(...);
extern "C" s32 sub_DllSangoZukan_000005C8(u8);
extern "C" u8 *sub_DllSangoZukan_000005D0(...);
extern "C" s32 sub_DllSangoZukan_0000F270(u8 *, s32);
extern "C" s32 sub_DllSangoZukan_00011B48(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_00015BB0(u8 *);
extern "C" s32 sub_DllSangoZukan_00023FC4(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_00024700(u8 *, u8 *);
extern "C" u8 *sub_DllSangoZukan_00027AB8(...);
extern "C" u8 *sub_DllSangoZukan_00027DBC(...);












extern s32 data_DllSangoZukan_000312EC;

extern "C" void sub_DllSangoZukan_00024170(u8 *arg0) {
    s32 temp_r0_13;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_5_c;
    s32 temp_r0_6;
    s32 temp_r0_6_c;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r1;
    s8 temp_r0;
    u32 temp_r1_5;
    u64 temp_umlal;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r7;
    u8 var_r7_2;
    u8 var_r7_3;
    u8 **temp_r0_10;
    u8 **temp_r0_14;
    u8 *temp_r0_17;
    u8 *temp_r0_4;
    u8 *temp_r1_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 h0;
    if (M2C_FIELD(arg0, s32 *, 0x70) != 2) {
        goto block_82;
    }
    temp_r6 = arg0 + 0x7C;
    temp_r0 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x74) + temp_r6), s8 *, 0);
    switch (temp_r0) {
    case 4:
        goto sw0_4;
    case 3:
        goto sw0_3;
    case 5:
        goto sw0_5;
    case 0:
        if (sub_DllSangoZukan_00024700(arg0, arg0 + 0x78) == 0) {
            break;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 1);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
        goto block_77;
    case 1:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x78);
        switch (temp_r0_3) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x78) = 1;
            temp_r5 = M2C_FIELD(arg0, u8 **, 0xB8);
            if (!(M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xE0) * 4)), s32 *, 0x44) == 0)) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0x78) = 2;
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xB8);
                temp_r1 = M2C_FIELD((temp_r0_4 + (M2C_FIELD(temp_r0_4, u8 *, 0xE0) * 4)), s32 *, 0x28);
                if (temp_r1 == 0) {
                    goto block_34;
                }
            case 2:
                M2C_FIELD(arg0, s32 *, 0x78) = 3;
                temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xB8);
                if (M2C_FIELD(temp_r5_2, u8 **, 0xD4) == 0) {
                    goto block_35;
                }
            case 3:
                M2C_FIELD(arg0, s32 *, 0x78) = 4;
                temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xB8);
                if (M2C_FIELD(temp_r5_3, u8 **, 0xD8) != 0) {
                    break;
                }
                goto block_43;
            }
            {
                s32 rc = sub_DllSangoZukan_000005C0(*M2C_FIELD(temp_r5, s32 **, 8) + 0x14C00 + 0x368);
                temp_r0_5 = rc;
            }
            {
                u8 rc = M2C_FIELD(temp_r5, u8 *, 0xE0);
                temp_r1_2 = rc;
            }
            if (!(temp_r1_2 != 0)) {
                temp_r0_5_c = temp_r0_5;
                if (temp_r0_5_c != 0) {
                    var_r7 = 1;
                    goto block_26;
                }
            }
            var_r7 = M2C_FIELD(((u8 *)&data_DllSangoZukan_000312EC + temp_r1_2), u8 *, 0);
block_26:
            u32 h4 = M2C_FIELD((temp_r5 + (temp_r1_2 * 4)), s32 *, 0x44);
            if (!(h4 != 0)) {
                var_r0 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(temp_r5, u8 ***, 4));
                if (!(var_r0 == 0)) {
                    var_r0 = sub_DllSangoZukan_000005D0(var_r0, sub_DllSangoZukan_000005C8(var_r7), 4, M2C_FIELD(temp_r5, u8 ***, 4), 1, 5);
                }
                M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xE0) * 4)), u8 **, 0x44) = var_r0;
            }
            if (M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xE0) * 4)), s32 *, 0x60) != 0) {
                goto block_78;
            }
            var_r0_2 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(temp_r5, u8 ***, 4));
            if (!(var_r0_2 == 0)) {
                var_r0_2 = sub_DllSangoZukan_000005D0(var_r0_2, sub_DllSangoZukan_000005C8(var_r7), 1, M2C_FIELD(temp_r5, u8 ***, 4), 1, 5);
            }
            M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, u8 *, 0xE0) * 4)), u8 **, 0x60) = var_r0_2;
            goto block_78;
block_34:
            sub_DllSangoZukan_0000F270(temp_r0_4, temp_r1);
            goto block_78;
block_35:
            temp_r0_6 = sub_DllSangoZukan_000005C0(*M2C_FIELD(temp_r5_2, s32 **, 8) + 0x14C00 + 0x368);
            temp_r1_3 = M2C_FIELD(temp_r5_2, u8 *, 0xE0);
            if (!(temp_r1_3 != 0)) {
                temp_r0_6_c = temp_r0_6;
                if (temp_r0_6_c != 0) {
                    var_r7_2 = 1;
                    goto block_39;
                }
            }
            var_r7_2 = M2C_FIELD(((u8 *)&data_DllSangoZukan_000312EC + temp_r1_3), u8 *, 0);
block_39:
            if (M2C_FIELD(temp_r5_2, u8 **, 0xD4) != 0) {
                goto block_78;
            }
            var_r0_3 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(temp_r5_2, u8 ***, 4));
            if (!(var_r0_3 == 0)) {
                var_r0_3 = sub_DllSangoZukan_000005D0(var_r0_3, sub_DllSangoZukan_000005C8(var_r7_2), 8, M2C_FIELD(temp_r5_2, u8 ***, 4), 0, 5);
            }
            M2C_FIELD(temp_r5_2, u8 **, 0xD4) = var_r0_3;
            goto block_78;
block_43:
            temp_r0_7 = sub_DllSangoZukan_000005C0(*M2C_FIELD(temp_r5_3, s32 **, 8) + 0x14C00 + 0x368);
            if (!(M2C_FIELD(temp_r5_3, u8 *, 0xE0) != 0)) {
                if (temp_r0_7 != 0) {
                    var_r7_3 = 1;
                    goto block_47;
                }
            }
            var_r7_3 = M2C_FIELD((((s32 *)((u8 *)&data_DllSangoZukan_000312EC + M2C_FIELD(temp_r5_3, u8 *, 0xE0)))), u8 *, 0);
block_47:
            if (!(M2C_FIELD(temp_r5_3, u8 **, 0xD8) != 0)) {
                var_r0_4 = sub_DllSangoZukan_00000210(0x28, M2C_FIELD(temp_r5_3, u8 ***, 4));
                if (!(var_r0_4 == 0)) {
                    h0 = var_r7_3;
                    var_r0_4 = sub_DllSangoZukan_000005D0(var_r0_4, sub_DllSangoZukan_000005C8(h0), 0x90, M2C_FIELD(temp_r5_3, u8 ***, 4), 0, 5);
                }
                M2C_FIELD(temp_r5_3, u8 **, 0xD8) = var_r0_4;
            }
            break;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 2);
        goto block_77;
    case 2:
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x78);
        switch (temp_r0_9) {
        case 0:
            var_r0_5 = sub_DllSangoZukan_00000210(0x18, M2C_FIELD(arg0, u8 ***, 0x20));
            if (!(var_r0_5 == 0)) {
                temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x20);
                var_r0_5 = sub_DllSangoZukan_00027DBC(var_r0_5, M2C_FIELD(arg0, u8 ***, 0x20), M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 0x34)(temp_r0_10));
            }
            M2C_FIELD(arg0, u8 **, 0xA4) = var_r0_5;
            M2C_FIELD(var_r0_5, s8 *, 4) = 1;
            sub_DllSangoZukan_00015BB0(M2C_FIELD(arg0, u8 **, 0xA4));
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1);
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4), u8 *, 4) != 5) {
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1);
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 4);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), u8 **, 0x20) = (u8 *) M2C_FIELD(arg0, u8 **, 0xA4);
            goto block_77;
sw0_4:
            if (sub_DllSangoZukan_00011B48(arg0, arg0 + 0x78) == 0) {
                break;
            }
            u32 h2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 0x10;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (h2);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
            goto block_77;
sw0_3:
            temp_r0_13 = M2C_FIELD(arg0, s32 *, 0x78);
            switch (temp_r0_13) {
            case 0:
                var_r0_6 = sub_DllSangoZukan_00000210(0x14, M2C_FIELD(arg0, u8 ***, 0x20));
                if (!(var_r0_6 == 0)) {
                    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x20);
                    var_r0_6 = sub_DllSangoZukan_00027AB8(var_r0_6, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 0x34)(temp_r0_14));
                }
                M2C_FIELD(arg0, u8 **, 0xAC) = var_r0_6;
                M2C_FIELD(var_r0_6, s8 *, 4) = 1;
                sub_DllSangoZukan_00015BB0(M2C_FIELD(arg0, u8 **, 0xAC));
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1);
            case 1:
                if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xAC), u8 *, 4) != 5) {
                    break;
                }
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1);
            case 2:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 8);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), u8 **, 0x28) = (u8 *) M2C_FIELD(arg0, u8 **, 0xAC);
                goto block_77;
sw0_5:
                if (sub_DllSangoZukan_00023FC4(arg0, arg0 + 0x78) == 0) {
                    break;
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) = (s32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0xC04) | 0x20);
                s32 *at1 = &M2C_FIELD(arg0, s32 *, 0x90);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), s32 *, 0x14) = (s32) *at1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCC), u32 *, 0x18) = (u32) M2C_FIELD(arg0, u32 *, 0x94);
                temp_r1_5 = M2C_FIELD(arg0, u32 *, 0x94);
                temp_r0_17 = M2C_FIELD(arg0, u8 **, 0xC0);
                M2C_FIELD(temp_r0_17, u32 *, 0x20) = temp_r1_5;
                {
                    s32 *at = &M2C_FIELD(temp_r0_17, s32 *, 0x1C);
                    *at = (s32) *at1;
                }
                temp_umlal = 0xB58A4855 + (0 << 0x20) + (temp_r1_5 * 0xB58A4855);
                M2C_FIELD(temp_r0_17, u32 *, 0x28) = ((u32) ((u32) (temp_umlal >> 0x20) >> 0xB));
                s32 h3 = (s32) ((u32) ((u32) (temp_umlal >> 0x20) >> 0xB));
                if (!(h3 <= 0xB4)) {
                    sub_DllSangoZukan_000002B0(0, 0, 0, (s32) temp_umlal);
                }
block_77:
                M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
                M2C_FIELD((arg0 + 0x74), s32 *, 4) = 0;
                break;
            }
            break;
        }
        break;
    }
block_78:
    if (!(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x74) + temp_r6), u8 *, 0) != 6)) {
        s32 kept = 0;
        s32 h1 = kept;
        M2C_FIELD(arg0, s32 *, 0x70) = h1;
        temp_r1_7 = M2C_FIELD(arg0, u8 **, 0xCC);
        if (!(temp_r1_7 == 0)) {
            M2C_FIELD(temp_r1_7, s32 *, 0xC00) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
block_82:
    return;
}
