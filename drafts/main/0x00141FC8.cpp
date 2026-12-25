//! 0x00141FC8 sub_main_00141FC8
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_0015852C(s32);
extern u8 *data_0061E3DC;

extern s32 data_0061E0C8;

extern "C" void sub_main_00141FC8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r2_8;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r3;
    s32 var_r3_2;
    u8 *temp_r4;
    u8 *temp_lr;
    u8 *temp_lr_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *var_r5;

    temp_r4 = data_0061E3DC;
    if (!(arg0 != 0)) {
      temp_r0_2 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
      if ((temp_r0_2 != 0) && (M2C_FIELD(temp_r0_2, u8 *, 0x15) != 0)) {
          sub_main_0015852C(M2C_FIELD(temp_r0_2, s32 *, 4));
          M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), s32 *, 4) = 0;
      }
      M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0) = 0;
      M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
      M2C_FIELD(temp_r4, u8 *, 0x1B) = 0U;
    }
    else {
        var_r5 = M2C_FIELD((M2C_FIELD(&data_0061E0C8, u8 **, 8) + (((u32) (arg0 << 0x17) >> 0x17) * 4)), u8 **, 8);
        if (var_r5 != 0) {
loop_2:
            if (M2C_FIELD(var_r5, s32 *, 4) != arg0) {
                var_r5 = M2C_FIELD(var_r5, u8 **, 0);
                if (var_r5 != 0) {
                    goto loop_2;
                }
            }
        }
        temp_r2 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
        var_r1 = M2C_FIELD(temp_r4, s32 *, 0);
        if (temp_r2 != var_r5) {
            var_r1 |= 0x8000;
        }
        if ((temp_r2 == 0) || (M2C_FIELD(var_r5, s32 *, 0x414) != M2C_FIELD(temp_r2, s32 *, 0x414))) {
            var_r1 |= 0x01F00000;
        } else {
            if (M2C_FIELD(var_r5, s32 *, 0x418) != M2C_FIELD(temp_r2, s32 *, 0x418)) {
                var_r1 |= 0x200000;
            }
            if (M2C_FIELD(var_r5, u8 *, 0x424) != 0) {
                if (M2C_FIELD(temp_r2, u8 *, 0x424) == 0) {
                    var_r1 |= 0xC00000;
                } else if (M2C_FIELD(var_r5, s32 *, 0x41C) != M2C_FIELD(temp_r2, s32 *, 0x41C)) {
                    var_r1 |= 0x400000;
                }
            } else if (M2C_FIELD(temp_r2, u8 *, 0x424) != 0) {
                var_r1 |= 0x01200000;
            }
        }
        M2C_FIELD(temp_r4, s32 *, 0) = var_r1;
        temp_r2_2 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
        if ((temp_r2_2 != 0) && ((temp_r2_2 != var_r5) || (M2C_FIELD(var_r5, u8 *, 0x17) != 1))) {
            if (temp_r2_2 != var_r5) {
                M2C_FIELD(var_r5, s32 *, 0x1B4) = -1;
                M2C_FIELD(var_r5, s32 *, 0x1B8) = -1;
                M2C_FIELD(var_r5, s32 *, 0x1BC) = -1;
                if (M2C_FIELD(var_r5, u8 *, 0x424) != 0) {
                    M2C_FIELD(var_r5, s32 *, 0x348) = -1;
                    M2C_FIELD(var_r5, s32 *, 0x34C) = -1;
                    M2C_FIELD(var_r5, s32 *, 0x350) = -1;
                }
                var_r3 = 0;
                var_r2 = 0;
                do {
                    temp_r3 = var_r3 + 1;
                    var_r2 += 2;
                    temp_lr = var_r5 + (temp_r3 * 4);
                    M2C_FIELD((var_r5 + (var_r3 * 4)), s32 *, 0x7D8) = -1;
                    var_r3 = temp_r3 + 1;
                    M2C_FIELD(temp_lr, s32 *, 0x7D8) = -1;
                } while (var_r2 < 6);
                if (M2C_FIELD(var_r5, s32 *, 0x590) & 1) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 8);
                }
                if (M2C_FIELD(var_r5, s32 *, 0xE0C) != 0) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x20);
                }
                if (M2C_FIELD(var_r5, s32 *, 0x624) & 1) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x10);
                }
                if (M2C_FIELD(var_r5, s32 *, 0x624) & 2) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x02000000);
                }
                if (M2C_FIELD(temp_r4, u8 *, 0x64B) != 0) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x100);
                }
                if (M2C_FIELD(var_r5, f32 *, 0xE4C) == 0.0f) {
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 4);
                }
            }
        } else {
            M2C_FIELD(var_r5, s32 *, 0x1B4) = -1;
            M2C_FIELD(var_r5, s32 *, 0x1B8) = -1;
            M2C_FIELD(var_r5, s32 *, 0x1BC) = -1;
            if (M2C_FIELD(var_r5, u8 *, 0x424) != 0) {
                M2C_FIELD(var_r5, s32 *, 0x348) = -1;
                M2C_FIELD(var_r5, s32 *, 0x34C) = -1;
                M2C_FIELD(var_r5, s32 *, 0x350) = -1;
            }
            var_r3_2 = 0;
            var_r2_2 = 0;
            do {
                temp_r3_2 = var_r3_2 + 1;
                var_r2_2 += 2;
                temp_lr_2 = var_r5 + (temp_r3_2 * 4);
                M2C_FIELD((var_r5 + (var_r3_2 * 4)), s32 *, 0x7D8) = -1;
                var_r3_2 = temp_r3_2 + 1;
                M2C_FIELD(temp_lr_2, s32 *, 0x7D8) = -1;
            } while (var_r2_2 < 6);
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x0200013C);
        }
        temp_r3_3 = (M2C_FIELD(var_r5, s32 *, 0xE2C)) - 0x6E01;
        if ((M2C_FIELD(var_r5, s32 *, 0xE2C)) != 0x6E01) {
            if ((M2C_FIELD(var_r5, s32 *, 0xE2C)) < 0x6E01) {
                if ((M2C_FIELD(var_r5, s32 *, 0xE2C)) != 0) {
                    temp_r2_4 = ((M2C_FIELD(var_r5, s32 *, 0xE2C)) - 0xD00) - 0xE1;
                    if ((temp_r2_4 != 0) && (((temp_r2_4 - 0x6000) - 0x1F) != 0)) {

                    } else {
                        goto block_68;
                    }
                } else {
                    if (M2C_FIELD(temp_r4, u8 *, 0x104) != 0) {
                        M2C_FIELD(temp_r4, u8 *, 0x104) = 0U;
                        M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x400);
                    }
                    if (M2C_FIELD(temp_r4, u8 *, 0x107) != 0) {
                        M2C_FIELD(temp_r4, u8 *, 0x107) = 0U;
                        M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x400);
                    }
                }
            } else if ((temp_r3_3 != 1) && (((temp_r3_3 - 0x1700) - 0x12) != 0)) {

            } else {
                if (M2C_FIELD(temp_r4, u8 *, 0x104) != 0) {
                    M2C_FIELD(temp_r4, u8 *, 0x104) = 0U;
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x400);
                }
                if (M2C_FIELD(temp_r4, u8 *, 0x107) != 1) {
                    M2C_FIELD(temp_r4, u8 *, 0x107) = 1U;
                    var_r2_3 = M2C_FIELD(temp_r4, s32 *, 0) | 0x400;
                    goto block_76;
                }
            }
        } else {
block_68:
            if (M2C_FIELD(temp_r4, u8 *, 0x104) != 1) {
                M2C_FIELD(temp_r4, u8 *, 0x104) = 1U;
                M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x400);
            }
            if (M2C_FIELD(temp_r4, u8 *, 0x107) != 0) {
                M2C_FIELD(temp_r4, u8 *, 0x107) = 0U;
                var_r2_3 = M2C_FIELD(temp_r4, s32 *, 0) | 0x400;
block_76:
                M2C_FIELD(temp_r4, s32 *, 0) = var_r2_3;
            }
        }
        temp_r2_5 = M2C_FIELD(var_r5, s32 *, 0xE2C);
        if (M2C_FIELD(temp_r4, s32 *, 0xF8) != temp_r2_5) {
            M2C_FIELD(temp_r4, s32 *, 0xF8) = temp_r2_5;
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x400);
        }
        temp_r2_6 = M2C_FIELD(var_r5, s32 *, 0xE30);
        if (temp_r2_6 != 0) {
            if (((temp_r2_6 - 0xD00) - 0xE1) == 0) {
                if (M2C_FIELD(temp_r4, u8 *, 0x105) != 1) {
                    M2C_FIELD(temp_r4, u8 *, 0x105) = 1U;
                    var_r2_4 = M2C_FIELD(temp_r4, s32 *, 0) | 0x800;
                    goto block_86;
                }
            }
        } else if (M2C_FIELD(temp_r4, u8 *, 0x105) != 0) {
            M2C_FIELD(temp_r4, u8 *, 0x105) = 0U;
            var_r2_4 = M2C_FIELD(temp_r4, s32 *, 0) | 0x800;
block_86:
            M2C_FIELD(temp_r4, s32 *, 0) = var_r2_4;
        }
        temp_r2_7 = M2C_FIELD(var_r5, s32 *, 0xE30);
        if (M2C_FIELD(temp_r4, s32 *, 0xFC) != temp_r2_7) {
            M2C_FIELD(temp_r4, s32 *, 0xFC) = temp_r2_7;
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x800);
        }
        temp_r2_8 = M2C_FIELD(var_r5, s32 *, 0xE34);
        if (temp_r2_8 != 0) {
            if (((temp_r2_8 - 0xD00) - 0xE1) == 0) {
                if (M2C_FIELD(temp_r4, u8 *, 0x106) != 1) {
                    M2C_FIELD(temp_r4, u8 *, 0x106) = 1U;
                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x1000);
                }
            }
        } else if (M2C_FIELD(temp_r4, u8 *, 0x106) != 0) {
            M2C_FIELD(temp_r4, u8 *, 0x106) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x1000);
        }
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0xE34);
        if (M2C_FIELD(temp_r4, s32 *, 0x100) != temp_r1) {
            M2C_FIELD(temp_r4, s32 *, 0x100) = temp_r1;
            M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x1000);
        }
        M2C_FIELD(var_r5, u8 *, 0x17) = 0U;
        temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
        if ((temp_r1_2 != 0) && ((temp_r1_2 == var_r5) || (M2C_FIELD(temp_r1_2, s32 *, 0xE38) == M2C_FIELD(var_r5, s32 *, 0xE38)) || (M2C_FIELD(temp_r4, s32 *, 0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0) | 0x100), (M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0) != 0)))) {
            temp_r0 = M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0);
            if ((M2C_FIELD(temp_r0, u8 *, 0x15) != 0) && (temp_r0 != var_r5)) {
                sub_main_0015852C(M2C_FIELD(temp_r0, s32 *, 4));
            }
        }
        M2C_FIELD(M2C_FIELD(&data_0061E0C8, u8 **, 8), u8 **, 0) = var_r5;
        M2C_FIELD(temp_r4, s32 *, 0x1C) = arg0;
        M2C_FIELD(temp_r4, u8 *, 0x1B) = (u8) M2C_FIELD(var_r5, u8 *, 0x424);
        return;
    }
}
