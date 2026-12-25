//! 0x001D3630 sub_main_001D3630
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



extern "C" s32 sub_main_001D3630(u8 *arg0) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_13;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_gt;
    s32 var_gt_2;
    s32 var_gt_3;
    s32 var_gt_4;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r3;
    s32 var_r6;
    u16 temp_r3_2;
    u8 *temp_r2;

    var_r6 = 0;
    temp_r2 = M2C_FIELD(arg0, u8 **, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x4000);
    temp_r3 = M2C_FIELD(temp_r2, s32 *, 0x14);
    temp_r8 = temp_r3 - M2C_FIELD(temp_r2, s32 *, 0x10);
    temp_r7 = M2C_FIELD(temp_r2, s32 *, 0x18) - temp_r3;
    if (temp_r1 == 0xD5) {
        var_r6 = 1;
    } else if (temp_r1 == 0xD6) {
        var_r6 = 2;
    }
    var_r1 = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) {
loop_5:
        temp_r3_2 = (u16) M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0);
        if ((u32) temp_r3_2 < 0xD7U) {
            var_r1 += 4;
            switch (temp_r3_2) {                    /* switch 1 */
                case 0x0: goto sw1_0x0;
                case 0x32: goto sw1_0x32;
                case 0x7C: goto sw1_0x7C;
                case 0x7D: goto sw1_0x7D;
                case 0x7E: goto sw1_0x7E;
                case 0x7F: goto sw1_0x7F;
                case 0x80: goto sw1_0x80;
                case 0x88: goto sw1_0x88;
            default:                                /* switch 1 */
                /* Duplicate return node #294. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 6;
            case 0x96:                              /* switch 1 */
            case 0x97:                              /* switch 1 */
            case 0x98:                              /* switch 1 */
            case 0x99:                              /* switch 1 */
                var_r1 += 0x14;
            case 0x9:                               /* switch 1 */
            case 0x17:                              /* switch 1 */
            case 0x19:                              /* switch 1 */
            case 0x1B:                              /* switch 1 */
            case 0x21:                              /* switch 1 */
            case 0x22:                              /* switch 1 */
            case 0x23:                              /* switch 1 */
            case 0x24:                              /* switch 1 */
            case 0x25:                              /* switch 1 */
            case 0x2A:                              /* switch 1 */
            case 0x2B:                              /* switch 1 */
            case 0x2E:                              /* switch 1 */
            case 0x2F:                              /* switch 1 */
            case 0x30:                              /* switch 1 */
            case 0x41:                              /* switch 1 */
            case 0x42:                              /* switch 1 */
            case 0x43:                              /* switch 1 */
            case 0x48:                              /* switch 1 */
            case 0x49:                              /* switch 1 */
            case 0x4A:                              /* switch 1 */
            case 0x4B:                              /* switch 1 */
            case 0x4C:                              /* switch 1 */
            case 0x4D:                              /* switch 1 */
            case 0x4E:                              /* switch 1 */
            case 0x4F:                              /* switch 1 */
            case 0x50:                              /* switch 1 */
            case 0x51:                              /* switch 1 */
            case 0x52:                              /* switch 1 */
            case 0x53:                              /* switch 1 */
            case 0x54:                              /* switch 1 */
            case 0x55:                              /* switch 1 */
            case 0x56:                              /* switch 1 */
            case 0x59:                              /* switch 1 */
            case 0x5A:                              /* switch 1 */
            case 0x5D:                              /* switch 1 */
            case 0x5E:                              /* switch 1 */
            case 0x5F:                              /* switch 1 */
            case 0x60:                              /* switch 1 */
            case 0x61:                              /* switch 1 */
            case 0x62:                              /* switch 1 */
            case 0x63:                              /* switch 1 */
            case 0x64:                              /* switch 1 */
            case 0x65:                              /* switch 1 */
            case 0x66:                              /* switch 1 */
            case 0x67:                              /* switch 1 */
            case 0x68:                              /* switch 1 */
            case 0x6B:                              /* switch 1 */
            case 0x6C:                              /* switch 1 */
            case 0x6F:                              /* switch 1 */
            case 0x70:                              /* switch 1 */
            case 0x71:                              /* switch 1 */
            case 0x74:                              /* switch 1 */
            case 0x7A:                              /* switch 1 */
            case 0x83:                              /* switch 1 */
            case 0x84:                              /* switch 1 */
            case 0x86:                              /* switch 1 */
            case 0x89:                              /* switch 1 */
            case 0xAA:                              /* switch 1 */
            case 0xAB:                              /* switch 1 */
            case 0xAC:                              /* switch 1 */
            case 0xAD:                              /* switch 1 */
            case 0xAE:                              /* switch 1 */
            case 0xB7:                              /* switch 1 */
            case 0xB8:                              /* switch 1 */
            case 0xB9:                              /* switch 1 */
            case 0xBA:                              /* switch 1 */
            case 0xBB:                              /* switch 1 */
            case 0xBC:                              /* switch 1 */
            case 0xBD:                              /* switch 1 */
            case 0xBE:                              /* switch 1 */
            case 0xBF:                              /* switch 1 */
            case 0xC0:                              /* switch 1 */
            case 0xC1:                              /* switch 1 */
            case 0xC2:                              /* switch 1 */
            case 0xC3:                              /* switch 1 */
            case 0xC4:                              /* switch 1 */
            case 0xC5:                              /* switch 1 */
            case 0xC6:                              /* switch 1 */
            case 0xC7:                              /* switch 1 */
            case 0xC8:                              /* switch 1 */
            case 0xC9:                              /* switch 1 */
            case 0xCA:                              /* switch 1 */
            case 0xCF:                              /* switch 1 */
            case 0xD0:                              /* switch 1 */
            case 0xD1:                              /* switch 1 */
            case 0xD2:                              /* switch 1 */
            case 0xD3:                              /* switch 1 */
            case 0xD4:                              /* switch 1 */
block_288:
                if (var_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x74)) {
                    goto block_289;
                }
                goto loop_5;
            case 0x92:                              /* switch 1 */
            case 0x93:                              /* switch 1 */
            case 0x94:                              /* switch 1 */
            case 0x95:                              /* switch 1 */
                var_r1 += 0x10;
                goto block_288;
            case 0x8E:                              /* switch 1 */
            case 0x8F:                              /* switch 1 */
            case 0x90:                              /* switch 1 */
            case 0x91:                              /* switch 1 */
                var_r1 += 0xC;
                goto block_288;
            case 0x8A:                              /* switch 1 */
            case 0x8B:                              /* switch 1 */
            case 0x8C:                              /* switch 1 */
            case 0x8D:                              /* switch 1 */
            case 0x9C:                              /* switch 1 */
            case 0x9D:                              /* switch 1 */
block_225:
                var_r1 += 8;
                goto block_288;
            case 0x9A:                              /* switch 1 */
                temp_ip = M2C_FIELD(arg0, s32 *, 4);
                temp_r3_3 = M2C_FIELD((temp_ip + var_r1), s32 *, 0);
                var_gt = temp_r3_3 > 0;
                if (temp_r3_3 >= 0) {
                    var_gt = temp_r8 > temp_r3_3;
                }
                if (var_gt) {
                    temp_r3_4 = M2C_FIELD((temp_ip + (var_r1 + 4)), s32 *, 0);
                    var_gt_2 = temp_r3_4 > 0;
                    if (temp_r3_4 >= 0) {
                        var_gt_2 = temp_r8 > temp_r3_4;
                    }
                    if (var_gt_2) {
                        goto block_225;
                    }
                    /* Duplicate return node #285. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                    return 4;
                }
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0x9B:                              /* switch 1 */
                temp_r3_5 = M2C_FIELD(arg0, s32 *, 4);
                temp_r4 = 0 - temp_r7;
                temp_ip_2 = M2C_FIELD((temp_r3_5 + var_r1), s32 *, 0);
                if ((temp_ip_2 >= temp_r4) && (temp_r7 >= temp_ip_2)) {
                    temp_r3_6 = M2C_FIELD((temp_r3_5 + (var_r1 + 4)), s32 *, 0);
                    if ((temp_r3_6 >= temp_r4) && (temp_r7 >= temp_r3_6)) {
                        goto block_225;
                    }
                    /* Duplicate return node #285. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                    return 4;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0xA2:                              /* switch 1 */
            case 0xA3:                              /* switch 1 */
            case 0xA6:                              /* switch 1 */
            case 0xA7:                              /* switch 1 */
            case 0xAF:                              /* switch 1 */
            case 0xB0:                              /* switch 1 */
            case 0xB3:                              /* switch 1 */
            case 0xB4:                              /* switch 1 */
            case 0xCB:                              /* switch 1 */
            case 0xCD:                              /* switch 1 */
                temp_r3_7 = (s32) temp_r3_2 >> 0x10;
                var_gt_3 = temp_r3_7 > 0;
                if (temp_r3_7 >= 0) {
                    var_gt_3 = temp_r8 > temp_r3_7;
                }
                if (var_gt_3) {
                    goto block_288;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0xA4:                              /* switch 1 */
            case 0xA5:                              /* switch 1 */
            case 0xA8:                              /* switch 1 */
            case 0xA9:                              /* switch 1 */
            case 0xB1:                              /* switch 1 */
            case 0xB2:                              /* switch 1 */
            case 0xB5:                              /* switch 1 */
            case 0xB6:                              /* switch 1 */
            case 0xCC:                              /* switch 1 */
            case 0xCE:                              /* switch 1 */
                temp_r3_8 = (s32) temp_r3_2 >> 0x10;
                if ((temp_r3_8 >= (s32) (0 - temp_r7)) && (temp_r7 >= temp_r3_8)) {
                    goto block_288;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0xA:                               /* switch 1 */
            case 0xB:                               /* switch 1 */
            case 0xC:                               /* switch 1 */
            case 0xD:                               /* switch 1 */
            case 0xE:                               /* switch 1 */
            case 0x18:                              /* switch 1 */
            case 0x1A:                              /* switch 1 */
            case 0x1C:                              /* switch 1 */
            case 0x1D:                              /* switch 1 */
            case 0x1E:                              /* switch 1 */
            case 0x1F:                              /* switch 1 */
            case 0x20:                              /* switch 1 */
            case 0x26:                              /* switch 1 */
            case 0x27:                              /* switch 1 */
            case 0x28:                              /* switch 1 */
            case 0x29:                              /* switch 1 */
            case 0x2C:                              /* switch 1 */
            case 0x2D:                              /* switch 1 */
            case 0x34:                              /* switch 1 */
            case 0x44:                              /* switch 1 */
            case 0x45:                              /* switch 1 */
            case 0x46:                              /* switch 1 */
            case 0x47:                              /* switch 1 */
            case 0x57:                              /* switch 1 */
            case 0x58:                              /* switch 1 */
            case 0x5B:                              /* switch 1 */
            case 0x5C:                              /* switch 1 */
            case 0x69:                              /* switch 1 */
            case 0x6A:                              /* switch 1 */
            case 0x75:                              /* switch 1 */
            case 0x76:                              /* switch 1 */
            case 0x77:                              /* switch 1 */
            case 0x78:                              /* switch 1 */
            case 0x79:                              /* switch 1 */
            case 0x85:                              /* switch 1 */
block_251:
                var_r1 += 4;
                goto block_288;
            case 0x1:                               /* switch 1 */
            case 0x2:                               /* switch 1 */
            case 0x5:                               /* switch 1 */
            case 0x6:                               /* switch 1 */
            case 0xF:                               /* switch 1 */
            case 0x10:                              /* switch 1 */
            case 0x13:                              /* switch 1 */
            case 0x14:                              /* switch 1 */
            case 0x6D:                              /* switch 1 */
            case 0x72:                              /* switch 1 */
                temp_r3_9 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0);
                var_gt_4 = temp_r3_9 > 0;
                if (temp_r3_9 >= 0) {
                    var_gt_4 = temp_r8 > temp_r3_9;
                }
                if (var_gt_4) {
                    goto block_251;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0x3:                               /* switch 1 */
            case 0x4:                               /* switch 1 */
            case 0x7:                               /* switch 1 */
            case 0x8:                               /* switch 1 */
            case 0x11:                              /* switch 1 */
            case 0x12:                              /* switch 1 */
            case 0x15:                              /* switch 1 */
            case 0x16:                              /* switch 1 */
            case 0x6E:                              /* switch 1 */
            case 0x73:                              /* switch 1 */
                temp_r3_10 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0);
                if ((temp_r3_10 >= (s32) (0 - temp_r7)) && (temp_r7 >= temp_r3_10)) {
                    goto block_251;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0x31:                              /* switch 1 */
            case 0x33:                              /* switch 1 */
            case 0x35:                              /* switch 1 */
            case 0x36:                              /* switch 1 */
            case 0x37:                              /* switch 1 */
            case 0x38:                              /* switch 1 */
            case 0x39:                              /* switch 1 */
            case 0x3A:                              /* switch 1 */
            case 0x3B:                              /* switch 1 */
            case 0x3C:                              /* switch 1 */
            case 0x3D:                              /* switch 1 */
            case 0x3E:                              /* switch 1 */
            case 0x3F:                              /* switch 1 */
            case 0x40:                              /* switch 1 */
            case 0x81:                              /* switch 1 */
                if ((s32) M2C_FIELD(temp_r2, s8 *, 6) < 0xA) {
                    temp_r3_11 = M2C_FIELD(arg0, s32 *, 4);
                    M2C_FIELD((temp_r3_11 + var_r1), s32 *, 0) = (M2C_FIELD((temp_r3_11 + var_r1), s32 *, 0) - var_r1) + 4;
                }
                temp_r3_12 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0) + (var_r1 - 4);
                if ((temp_r3_12 >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x74) >= temp_r3_12)) {
                    goto block_251;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0xA0:                              /* switch 1 */
                temp_r3_13 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0) + (var_r1 - 4);
                if ((temp_r3_13 >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x74) >= temp_r3_13)) {
                case 0x9E:                          /* switch 1 */
                    var_r1 += 4;
                case 0x9F:                          /* switch 1 */
                    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                        goto block_288;
                    }
                    return 0x1C;
                }
                /* Duplicate return node #285. Try simplifying control flow for better match */
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                return 4;
            case 0xA1:                              /* switch 1 */
                var_r1 = var_r1 + 4 + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0) * 8) + 4;
                if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
                    /* Duplicate return node #276. Try simplifying control flow for better match */
                    return 0x1C;
                }
                goto block_288;
            case 0x7B:                              /* switch 1 */
                var_r1 += 4;
                var_r6 |= 1;
                goto block_288;
            case 0x87:                              /* switch 1 */
                var_r1 += 8;
                var_r6 |= 2;
                goto block_288;
            case 0x82:                              /* switch 1 */
                temp_ip_3 = var_r1 + 4;
                temp_sb = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + var_r1), s32 *, 0);
                var_r3 = 0;
                temp_r5 = temp_sb + 1;
                if (temp_r5 > 0) {
loop_280:
                    temp_r1_2 = temp_ip_3 + (var_r3 * 8);
                    if ((s32) M2C_FIELD(temp_r2, s8 *, 6) < 0xA) {
                        temp_r4_2 = M2C_FIELD(arg0, s32 *, 4);
                        M2C_FIELD((temp_r4_2 + temp_r1_2), s32 *, 0) = (M2C_FIELD((temp_r4_2 + temp_r1_2), s32 *, 0) - temp_r1_2) + 4;
                    }
                    temp_r1_3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 4) + temp_r1_2), s32 *, 0) + (temp_r1_2 - 4);
                    if ((temp_r1_3 >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x74) >= temp_r1_3)) {
                        var_r3 += 1;
                        if (var_r3 >= temp_r5) {
                            goto block_287;
                        }
                        goto loop_280;
                    }
                    /* Duplicate return node #285. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
                    return 4;
                }
block_287:
                var_r1 = temp_ip_3 + (temp_sb * 8) + 4;
                goto block_288;
            }
        } else {
sw1_0x0:
sw1_0x32:
sw1_0x7C:
sw1_0x7D:
sw1_0x7E:
sw1_0x7F:
sw1_0x80:
sw1_0x88:
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000);
            return 6;
        }
    } else {
block_289:
        switch (var_r6) {                           /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            var_r1_2 = 0xD5;
block_295:
            M2C_FIELD(arg0, s32 *, 0x6C) = var_r1_2;
            break;
        case 2:                                     /* switch 2 */
            var_r1_2 = 0xD6;
            goto block_295;
        }
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x30) & ~0x4000;
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1_4 | 0x8000);
        if (var_r6 & 2) {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1_4 | 0x8800);
        }
        return 0;
    }
}
