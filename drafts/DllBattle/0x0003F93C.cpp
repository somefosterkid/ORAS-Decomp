//! DllBattle:0x0003F93C sub_DllBattle_0003F93C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0005BA64(u8 **, int);


extern "C" u8 sub_DllBattle_0003F93C(u8 **arg0, s32 arg1) {
    u32 temp_r0;
    u8 var_r0;
    if (arg1 == 0x18) {
        goto block_59;
    }
    if (!(arg1 >= 0x18)) {
        temp_r0 = arg1 - 0xA;
        switch (temp_r0) {
        case 2:
            goto sw0_2;
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 5:
            goto sw0_5;
        case 6:
            goto sw0_6;
        case 10:
            goto sw0_10;
        case 11:
            goto sw0_11;
        case 12:
            goto sw0_12;
        case 13:
            goto sw0_13;
        case 7:
            goto sw0_7;
        case 8:
            goto sw0_8;
        case 9:
            goto sw0_9;
        default:
            return 1U;
        }
block_4:
        return 1U;
    }
    if (arg1 == 0x29) {
        goto block_78;
    }
    if (arg1 >= 0x29) {
        goto block_29;
    }
    if (arg1 == 0x1B) {
        goto block_68;
    }
    if (arg1 >= 0x1B) {
        goto block_26;
    }
    switch (arg1) {
    case 0x19:
        {
            goto block_62;
        }
        break;
    case 0x1A:
        {
            goto block_65;
block_26:
            switch (arg1) {
            case 0x1E:
                {
                    goto block_71;
                }
                break;
            case 0x28:
                {
                    goto block_75;
block_29:
                    switch (arg1) {
                    case 0x2A:
                        {
                            goto block_80;
                        }
                        break;
                    case 0x2B:
                        {
                            goto block_82;
                        }
                        break;
                    case 0x2C:
                        {
                            goto block_85;
                        }
                        break;
                    }
                    if (arg1 == 0x50) {
                        goto block_89;
sw0_2:
                        if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 0) {
                            goto block_91;
                        }
                        return 0U;
sw0_0:
                        var_r0 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25();
                        if (var_r0 == 1) {
                            return var_r0;
                        }
                        goto block_90;
sw0_1:
                        if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() != 2) {
                            if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 3) {
                                goto block_91;
                            }
                            goto block_90;
sw0_3:
                            if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 4) {
                                goto block_91;
                            }
                            goto block_90;
sw0_4:
                            var_r0 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25();
                            if (var_r0 == 0) {
                                return var_r0;
                            }
                            goto block_91;
sw0_5:
                            if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() != 0) {
                                if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 1) {
                                    goto block_90;
                                }
                                goto block_91;
sw0_6:
                                if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 0) {
                                    goto block_91;
                                }
                                if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() == 1) {
                                    goto block_91;
                                }
                                goto block_90;
sw0_10:
                                var_r0 = M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86());
                                if (var_r0 == 0) {
                                    return var_r0;
                                }
                                goto block_91;
sw0_11:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()) != 0) {
                                    goto block_90;
                                }
                                goto block_91;
sw0_12:
                                var_r0 = M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87());
                                if (var_r0 == 0) {
                                    return var_r0;
                                }
                                goto block_91;
sw0_13:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) != 0) {
                                    goto block_90;
                                }
                                goto block_91;
block_59:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()) == 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) == 0) {
                                    goto block_90;
                                }
                                goto block_91;
block_62:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()) == 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) != 0) {
                                    goto block_90;
                                }
                                goto block_91;
block_65:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()) != 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) != 0) {
                                    goto block_91;
                                }
                                goto block_90;
block_68:
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()) != 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) != 0) {
                                    goto block_90;
                                }
                                goto block_91;
block_71:
                                if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf25() != 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(*arg0, u8 (**)(u8 **, s32), 0x11C)(arg0, reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()) == 0) {
                                    goto block_90;
                                }
                                if (M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()], u8 **, 0x100), u8 *, 0x17C) != 2) {
                                    goto block_90;
                                }
                                goto block_91;
block_75:
                                if (!(sub_DllBattle_0005BA64(arg0, 0) > 1)) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()], u8 **, 0x100), u8 *, 0x192);
                                    if (var_r0 != 0) {
                                        goto block_91;
block_78:
                                        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()], u8 **, 0x100), u8 **, 0x164), u8 *, 0x354) != 0) {
                                            goto block_90;
                                        }
                                        goto block_91;
block_80:
                                        var_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf86()], u8 **, 0x100), u8 **, 0x164), u8 *, 0x354);
                                        if (var_r0 != 0) {
                                            goto block_91;
                                        }
                                    }
block_81:
                                    return var_r0;
block_82:
                                    if (sub_DllBattle_0005BA64(arg0, 0) > 1) {
                                        goto block_88;
                                    }
                                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()], u8 **, 0x100), u8 **, 0x164), u8 *, 0x354) != 0) {
                                        goto block_90;
                                    }
                                    goto block_91;
block_85:
                                    if (sub_DllBattle_0005BA64(arg0, 0) > 1) {
                                        goto block_88;
                                    }
                                    var_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&arg0[reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf87()], u8 **, 0x100), u8 **, 0x164), u8 *, 0x354);
                                    if (var_r0 == 0) {
                                        return var_r0;
                                    }
                                    goto block_91;
                                }
block_88:
                                sub_DllBattle_000003A8(0, 0, 0);
                                goto block_91;
block_89:
                                if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(arg0)->vf61() == 0) {
                                    goto block_91;
                                }
                            }
block_90:
                            return 0U;
sw0_7:
sw0_8:
sw0_9:
                        }
block_91:
                        return 1U;
                    } else {
                        goto block_91;
                    }
                }
                break;
            default:
                {
                    goto block_91;
                }
                break;
            }
        }
        break;
    default:
        {
            goto block_91;
        }
        break;
    }
}
