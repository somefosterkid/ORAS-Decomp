//@flags: fpreg
//! 0x0014128C sub_main_0014128C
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


extern "C" s32 sub_main_0015369C(void);
extern "C" u8 data_001419B0;

extern "C" s32 sub_main_0014128C(s32 arg0, u8 *arg1) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_ip_4;
    s32 temp_ip_5;
    s32 temp_lr;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u32 temp_r3;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 var_r0_6;

    var_r0_2 = arg0;
    temp_ip = var_r0_2 - 0x668D;
    if (var_r0_2 != 0x668D) {
        if (var_r0_2 <= 0x668D) {
            temp_ip_2 = var_r0_2 - 0xD33;
            if (var_r0_2 != 0xD33) {
                if (var_r0_2 <= 0xD33) {
                    temp_ip_3 = var_r0_2 - 0xB94;
                    if (var_r0_2 == 0xB94) {
                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x608);
                        /* Duplicate return node #215. Try simplifying control flow for better match */
                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                        return var_r0;
                    }
                    if (var_r0_2 <= 0xB94) {
                        temp_ip_4 = var_r0_2 - 0xB73;
                        if (var_r0_2 != 0xB73) {
                            if (var_r0_2 <= 0xB73) {
                                if (var_r0_2 != 0xB70) {
                                    if (var_r0_2 <= 0xB70) {
                                        var_r0_2 = (var_r0_2 - 0x800) - 0x344;
                                        switch (var_r0_2) { /* switch 1; irregular */
                                            default: goto sw1_default;
                                        case 1:     /* switch 1 */
                                            var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x38);
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        case 2:     /* switch 1 */
                                            var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x34);
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        case 0:     /* switch 1 */
                                            var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x3C);
                                            if (var_r0 == 1) {

                                            } else {
                                                goto block_20;
                                            }
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        }
                                    } else {
                                        var_r0_2 = (var_r0_2 - 0xB00) - 0x71;
                                        if (var_r0_2 != 0) {
                                            if (var_r0_2 == 1) {
                                                var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x658);
                                                if (var_r0 != 1) {
                                                    goto block_20;
                                                }
                                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                                return var_r0;
                                            }
                                            /* Duplicate return node #16. Try simplifying control flow for better match */
                                            return var_r0_2;
                                        }
                                        var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x64B);
                                        if (var_r0 == 1) {

                                        } else {
                                            goto block_20;
                                        }
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                } else {
                                    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x4C);
                                    temp_s0_3 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x50);
                                    M2C_FIELD(arg1, s32 *, 4) = temp_s0_3;
                                    return temp_s0_3;
                                }
                            } else {
                                if (temp_ip_4 == 0x1E) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x678);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                if (temp_ip_4 <= 0x1E) {
                                    if (temp_ip_4 == 1) {
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x614);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    if (temp_ip_4 == 0x1D) {
                                        var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x64A);
                                        if (var_r0 == 1) {

                                        } else {
                                            goto block_20;
                                        }
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    /* Duplicate return node #16. Try simplifying control flow for better match */
                                    return var_r0_2;
                                }
                                if (temp_ip_4 == 0x1F) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5FC);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                if (temp_ip_4 == 0x20) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x604);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                return var_r0_2;
                            }
                        } else {
                            var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x670);
                            /* Duplicate return node #215. Try simplifying control flow for better match */
                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                            return var_r0;
                        }
                    } else {
                        if (temp_ip_3 == 0x5C) {
                            var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x640);
                            /* Duplicate return node #215. Try simplifying control flow for better match */
                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                            return var_r0;
                        }
                        if (temp_ip_3 <= 0x5C) {
                            if (temp_ip_3 == 4) {
                                var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x65C);
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                            if (temp_ip_3 <= 4) {
                                switch (temp_ip_3) { /* switch 2; irregular */
                                case 1:             /* switch 2 */
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x60C);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                case 2:             /* switch 2 */
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x610);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                case 3:             /* switch 2 */
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x600);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                default:            /* switch 2 */
                                    return var_r0_2;
                                }
                            } else {
                                if (temp_ip_3 != 0xE) {
                                    if (temp_ip_3 == 0x4E) {
                                        var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x64C);
                                        if (var_r0 == 1) {

                                        } else {
                                            goto block_20;
                                        }
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    /* Duplicate return node #16. Try simplifying control flow for better match */
                                    return var_r0_2;
                                }
                                M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x20);
                                M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x24);
                                M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x28);
                                var_r0_3 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x2C);
                                /* Duplicate return node #220. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0xC) = var_r0_3;
                                return var_r0_3;
                            }
                        } else {
                            switch (temp_ip_3) {    /* switch 3; irregular */
                                default: goto sw3_default;
                            case 0x7C:              /* switch 3 */
                                M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5E4);
                                M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5E8);
                                M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5EC);
                                var_r0_3 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5F0);
                                M2C_FIELD(arg1, s32 *, 0xC) = var_r0_3;
                                return var_r0_3;
                            case 0x8F:              /* switch 3 */
                                var_r0_4 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x654);
                                if (var_r0_4 != 1) {
                                    var_r0_4 = 0;
                                }
                                M2C_FIELD(arg1, s32 *, 0) = (s32) var_r0_4;
                                var_r0_5 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x655);
                                if (var_r0_5 != 1) {
                                    var_r0_5 = 0;
                                }
                                M2C_FIELD(arg1, s32 *, 4) = (s32) var_r0_5;
                                var_r0_6 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x656);
                                if (var_r0_6 != 1) {
                                    var_r0_6 = 0;
                                }
                                M2C_FIELD(arg1, s32 *, 8) = (s32) var_r0_6;
                                var_r0_3 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x657);
                                if (var_r0_3 != 1) {
                                    var_r0_3 = 0;
                                }
                                /* Duplicate return node #220. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0xC) = var_r0_3;
                                return var_r0_3;
                            case 0x8E:              /* switch 3 */
                                M2C_FIELD(arg1, s32 *, 0) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x660) * 4294967296.0f) - 1.0f) * 0.5f);
                                M2C_FIELD(arg1, s32 *, 4) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x664) * 4294967296.0f) - 1.0f) * 0.5f);
                                M2C_FIELD(arg1, s32 *, 8) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x668) * 4294967296.0f) - 1.0f) * 0.5f);
                                temp_s0_2 = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x66C) * 4294967296.0f) - 1.0f) * 0.5f);
                                M2C_FIELD(arg1, s32 *, 0xC) = temp_s0_2;
                                return temp_s0_2;
                            case 0x5E:              /* switch 3 */
                                var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x64D);
                                if (var_r0 == 1) {

                                } else {
                                    goto block_20;
                                }
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            case 0x7D:              /* switch 3 */
                                var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x648);
                                if (var_r0 == 1) {

                                } else {
                                    goto block_20;
                                }
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                        }
                    }
                } else {
                    temp_r3 = temp_ip_2 - 0x594D;
                    if (temp_ip_2 != 0x594D) {
                        if (temp_ip_2 <= 0x594D) {
                            if (temp_ip_2 != 0x23) {
                                if (temp_ip_2 <= 0x23) {
                                    if (temp_ip_2 != 0x20) {
                                        if (temp_ip_2 <= 0x20) {
                                            switch (temp_ip_2) { /* switch 4; irregular */
                                                case 29: goto sw4_29;
                                                default: goto sw4_default;
                                            case 7: /* switch 4 */
                                                M2C_FIELD(arg1, s32 *, 0) = 0x400;
                                                M2C_FIELD(arg1, s32 *, 4) = 0x400;
                                                /* Duplicate return node #16. Try simplifying control flow for better match */
                                                return var_r0_2;
                                            case 31: /* switch 4 */
                                                /* Duplicate return node #209. Try simplifying control flow for better match */
                                                return sub_main_0015369C();
                                            }
                                        } else {
                                            if ((temp_ip_2 != 0x21) && (temp_ip_2 != 0x22)) {
                                                return var_r0_2;
                                            }
                                            /* Duplicate return node #209. Try simplifying control flow for better match */
                                            return sub_main_0015369C();
                                        }
                                    } else {
                                        /* Duplicate return node #209. Try simplifying control flow for better match */
                                        return sub_main_0015369C();
                                    }
                                } else {
                                    temp_r3_2 = temp_ip_2 - 0x58CE;
                                    if (temp_ip_2 == 0x58CE) {
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0xF4);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    if (temp_ip_2 <= 0x58CE) {
                                        if (temp_ip_2 != 0x24) {
                                            var_r0_2 = (temp_ip_2 - 0x1C00) - 0xCD;
                                            if (var_r0_2 == 0) {
                                                var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x44);
                                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                                return var_r0;
                                            }
                                            /* Duplicate return node #16. Try simplifying control flow for better match */
                                            return var_r0_2;
                                        }
                                        /* Duplicate return node #209. Try simplifying control flow for better match */
                                        return sub_main_0015369C();
                                    }
                                    if (temp_r3_2 == 0xD) {
                                        var_r0 = 0x20;
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    if (temp_r3_2 == 0xE) {
                                        var_r0 = 0x200;
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    return var_r0_2;
                                }
                            } else {
                                /* Duplicate return node #209. Try simplifying control flow for better match */
                                return sub_main_0015369C();
                            }
                        } else {
                            switch (temp_r3) {      /* switch 5 */
                                case 0: goto sw5_0;
                                case 1: goto sw5_1;
                                case 2: goto sw5_2;
                                case 3: goto sw5_3;
                                case 4: goto sw5_4;
                                case 5: goto sw5_5;
                                case 6: goto sw5_6;
                                case 7: goto sw5_7;
                                case 8: goto sw5_8;
                                case 9: goto sw5_9;
                                case 10: goto sw5_10;
                                case 11: goto sw5_11;
                                case 12: goto sw5_12;
                            default:                /* switch 5 */
                                return var_r0_2;
                            }
                        }
                    } else {
                        goto block_223;
                    }
                }
            } else {
                /* Duplicate return node #181. Try simplifying control flow for better match */
                M2C_FIELD(arg1, s32 *, 0) = 0x400;
                return var_r0_2;
            }
        } else {
            temp_r4 = temp_ip - 0x19AB;
            if (temp_ip != 0x19AB) {
                if (temp_ip <= 0x19AB) {
                    if (temp_ip != 0xD) {
                        if (temp_ip <= 0xD) {
                            switch (temp_ip) {      /* switch 6 */
                                case 0: goto sw6_0;
                                case 1: goto sw6_1;
                                case 2: goto sw6_2;
                                case 3: goto sw6_3;
                                case 4: goto sw6_4;
                                case 5: goto sw6_5;
                                case 6: goto sw6_6;
                                case 7: goto sw6_7;
                                case 8: goto sw6_8;
                                case 9: goto sw6_9;
                                case 10: goto sw6_10;
                                case 11: goto sw6_11;
                                case 12: goto sw6_12;
                            default:                /* switch 6 */
                                return var_r0_2;
                            }
                        } else {
                            if (temp_ip == 0xF5) {
                                var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x650);
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                            if (temp_ip <= 0xF5) {
                                if (temp_ip != 0x11) {
                                    if (temp_ip <= 0x11) {
                                        if ((temp_ip != 0xE) && (temp_ip != 0xF) && (temp_ip != 0x10)) {
                                            return var_r0_2;
                                        }
                                        goto block_223;
                                    }
                                    switch (temp_ip) { /* switch 7; irregular */
                                        default: goto sw7_default;
                                        case 0x12: goto sw7_0x12;
                                    case 0xF4:      /* switch 7 */
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x674);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                } else {
                                    goto block_223;
                                }
                            } else {
                                var_r0_2 = temp_ip - 0x1978;
                                if (temp_ip != 0x1978) {
                                    if (temp_ip <= 0x1978) {
                                        switch (temp_ip) { /* switch 8; irregular */
                                            default: goto sw8_default;
                                        case 0x174: /* switch 8 */
                                            var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5E0);
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        case 0xFB:  /* switch 8 */
                                            if (M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x693) != 0) {
                                                var_r0 = 0x678A;
                                            } else {
                                                var_r0 = 0x6789;
                                            }
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        }
                                    } else {
                                        if (var_r0_2 == 4) {
                                            var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x628);
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        }
                                        if (var_r0_2 == 0x32) {
                                            var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), u8 *, 0x54);
                                            if (var_r0 == 1) {

                                            } else {
block_20:
                                                var_r0 = 0;
                                            }
                                            /* Duplicate return node #215. Try simplifying control flow for better match */
                                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                            return var_r0;
                                        }
                                        /* Duplicate return node #16. Try simplifying control flow for better match */
                                        return var_r0_2;
                                    }
                                } else {
                                    M2C_FIELD(arg1, s32 *, 0) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x630) * 4294967296.0f) - 1.0f) * 0.5f);
                                    M2C_FIELD(arg1, s32 *, 4) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x634) * 4294967296.0f) - 1.0f) * 0.5f);
                                    M2C_FIELD(arg1, s32 *, 8) = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x638) * 4294967296.0f) - 1.0f) * 0.5f);
                                    temp_s0 = (s32) (((M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x63C) * 4294967296.0f) - 1.0f) * 0.5f);
                                    M2C_FIELD(arg1, s32 *, 0xC) = temp_s0;
                                    return temp_s0;
                                }
                            }
                        }
                    } else {
                        goto block_223;
                    }
                } else {
                    temp_ip_5 = temp_r4 - 0x831;
                    if (temp_r4 == 0x831) {
                        var_r0 = 0x10;
                        /* Duplicate return node #215. Try simplifying control flow for better match */
                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                        return var_r0;
                    }
                    if (temp_r4 <= 0x831) {
                        if (temp_r4 != 0x4B0) {
                            if (temp_r4 <= 0x4B0) {
                                if (temp_r4 == 0x92) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x624);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                if (temp_r4 <= 0x92) {
                                    switch (temp_r4) { /* switch 9; irregular */
                                    case 0x90:      /* switch 9 */
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x620);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    case 0x91:      /* switch 9 */
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x618);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    default:        /* switch 9 */
                                        return var_r0_2;
                                    case 0x31:      /* switch 9 */
                                        var_r0 = M2C_FIELD((M2C_FIELD(&data_001419B0, u8 **, 0) + (M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x58) * 4)), s32 *, 0x5C);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                } else {
                                    if (temp_r4 == 0x93) {
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x61C);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    temp_r0_3 = (temp_r4 - 0x400) - 0xA8;
                                    if (temp_r0_3 == 0) {
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x58) + 0x8000 + 0x4C0;
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    return temp_r0_3;
                                }
                            } else {
                                var_r0_2 = temp_r4 - 0x66A;
                                if (temp_r4 != 0x66A) {
                                    if (temp_r4 <= 0x66A) {
                                        var_r0_2 = (temp_r4 - 0x400) - 0xDC;
                                        if (var_r0_2 != 0) {
                                            if (var_r0_2 == 8) {
                                                /* Duplicate return node #181. Try simplifying control flow for better match */
                                                M2C_FIELD(arg1, s32 *, 0) = 0x400;
                                                return var_r0_2;
                                            }
                                            /* Duplicate return node #16. Try simplifying control flow for better match */
                                            return var_r0_2;
                                        }
                                        var_r0 = M2C_FIELD((M2C_FIELD(&data_001419B0, u8 **, 0) + (M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x58) * 4)), s32 *, 0x68);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    if (var_r0_2 == 1) {
                                        var_r0 = 0x675A;
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    temp_r0_2 = (var_r0_2 - 0x100) - 0x9B;
                                    if (temp_r0_2 == 0) {
                                        var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x62C);
                                        /* Duplicate return node #215. Try simplifying control flow for better match */
                                        M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                        return var_r0;
                                    }
                                    return temp_r0_2;
                                }
                                /* Duplicate return node #228. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = 1;
                                return var_r0_2;
                            }
                        } else {
                            M2C_FIELD(arg1, s32 *, 0) = 0x400;
                            return var_r0_2;
                        }
                    } else {
                        temp_lr = temp_ip_5 - 0x332;
                        if (temp_ip_5 == 0x332) {
                            var_r0 = 0x1908;
                            /* Duplicate return node #215. Try simplifying control flow for better match */
                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                            return var_r0;
                        }
                        if (temp_ip_5 <= 0x332) {
                            if (temp_ip_5 == 0x2E4) {
                                var_r0 = 4;
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                            if (temp_ip_5 <= 0x2E4) {
                                if (temp_ip_5 == 0x2B) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5DC);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                if (temp_ip_5 == 0x2C) {
                                    var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x5D8);
                                    /* Duplicate return node #215. Try simplifying control flow for better match */
                                    M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                    return var_r0;
                                }
                                return var_r0_2;
                            }
                            if (temp_ip_5 == 0x324) {
                                var_r0 = M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), s32 *, 0x1C);
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                            temp_r0 = (temp_ip_5 - 0x300) - 0x31;
                            if (temp_r0 == 0) {
                                var_r0 = 0x1401;
                                /* Duplicate return node #215. Try simplifying control flow for better match */
                                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                                return var_r0;
                            }
                            return temp_r0;
                        }
                        temp_r2 = temp_lr - 0x25D;
                        if (temp_lr == 0x25D) {
                            var_r0 = 0x6000;
                            /* Duplicate return node #215. Try simplifying control flow for better match */
                            M2C_FIELD(arg1, s32 *, 0) = var_r0;
                            return var_r0;
                        }
                        if (temp_lr <= 0x25D) {
                            temp_r2_2 = (temp_lr - 0x100) - 0xB;
                            if ((temp_r2_2 != 0) && (temp_r2_2 != 1)) {
                                /* Duplicate return node #16. Try simplifying control flow for better match */
                                return var_r0_2;
                            }
                            return sub_main_0015369C();
                        }
                        if (temp_r2 != 1) {
                            if (temp_r2 == 2) {
sw4_29:
                                M2C_FIELD(arg1, s32 *, 0) = 0;
                                return var_r0_2;
                            }
sw8_default:
sw7_default:
sw6_0:
sw5_0:
sw4_default:
sw3_default:
sw1_default:
                            return var_r0_2;
                        }
                        M2C_FIELD(arg1, s32 *, 0) = 1;
                        return var_r0_2;
                    }
                }
            } else {
                var_r0 = (s32) M2C_FIELD(M2C_FIELD(&data_001419B0, u8 **, 0), f32 *, 0x40);
                /* Duplicate return node #215. Try simplifying control flow for better match */
                M2C_FIELD(arg1, s32 *, 0) = var_r0;
                return var_r0;
            }
        }
    } else {
sw7_0x12:
sw6_1:
sw6_2:
sw6_3:
sw6_4:
sw6_5:
sw6_6:
sw6_7:
sw6_8:
sw6_9:
sw6_10:
sw6_11:
sw6_12:
sw5_1:
sw5_2:
sw5_3:
sw5_4:
sw5_5:
sw5_6:
sw5_7:
sw5_8:
sw5_9:
sw5_10:
sw5_11:
sw5_12:
block_223:
        var_r0 = M2C_FIELD((((M2C_FIELD(&data_001419B0, u8 **, 0) + (var_r0_2 * 4)) - 0x19800) - 0x18C), s32 *, 0);
        M2C_FIELD(arg1, s32 *, 0) = var_r0;
        return var_r0;
    }
}
