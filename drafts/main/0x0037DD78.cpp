//! 0x0037DD78 sub_main_0037DD78
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005DDBD0.h"
#include "nw_gfx_SceneObject.h"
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


extern "C" s32 sub_main_00312B30(u8 *, s32);
extern "C" s32 sub_main_00316680(u8 *, s32);
extern "C" nw::ut::RuntimeTypeInfo data_006172D8;
extern "C" nw::ut::RuntimeTypeInfo data_006172DC;
extern "C" nw::ut::RuntimeTypeInfo data_0062B0EC;
extern "C" nw::ut::RuntimeTypeInfo data_0062B138;


extern "C" void sub_main_0037DD78(Unk_main_vtable_005DDBD0 *self, s32 arg1) {
    s32 fld_1;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 *var_r0_5;
    s32 *var_r0_6;
    s32 *var_r0_7;
    s16 temp_r1_3;
    s16 temp_r1_6;
    s16 temp_r1_8;
    s16 temp_r2;
    s16 temp_r2_3;
    s16 temp_r2_5;
    s16 temp_r2_7;
    s32 *var_r0_4;
    s32 temp_r0_15;
    s32 temp_r0_17;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r1_4;
    s32 temp_r2_4;
    s32 temp_r2_6;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_gt;
    s32 var_gt_2;
    s32 var_gt_3;
    s32 var_gt_4;
    s32 var_gt_5;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_ip_4;
    s32 var_ip_5;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r7_2;
    s32 var_r7_3;
    u32 temp_r1;
    u32 var_r6;
    u32 var_r6_3;
    u32 var_r8;
    u32 var_r8_2;
    u8 temp_r0;
    u8 temp_r1_2;
    u8 temp_r1_5;
    u8 **temp_r0_12;
    u8 **temp_r0_14;
    u8 **temp_r0_16;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    u8 **var_r6_2;
    u8 **var_r7;
    u8 *temp_r0_10;
    u8 *temp_r0_13;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1_7;
    u8 *temp_r2_2;
    u8 *temp_r2_8;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    temp_r1 = self->field_4;
    if (temp_r1 == 0) {
        goto block_96;
    }
    temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x1C);
    var_r7 = 0;
    if (temp_r0 != 8) {
        if (!(temp_r0 == 9)) {
            if (temp_r0 == 0xA) {
                goto block_5;
            }
            goto block_6;
        }
block_5:
        goto block_157;
block_6:
        if (temp_r0 == 0xB) {
            temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0), u8 *(**)(u32), 0x6C)(temp_r1);
            if (temp_r0_2 == 0) {
                goto block_96;
            }
            var_r0 = M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 *(**)(u8 *), 8)(temp_r0_2);
loop_9:
            if ((nw::ut::RuntimeTypeInfo *)var_r0 != &data_0062B0EC) {
                goto block_186;
            }
            if (temp_r0_2 == 0) {
                goto block_96;
            }
            var_r6 = 0;
            if ((u32) self->field_8 <= 0U) {
                goto block_96;
            }
loop_12:
            temp_r0_3 = (u8 *) (self->field_C + (var_r6 * 0x24));
            if (M2C_FIELD(temp_r0_3, u8 *, 8) != 4) {
                goto block_206;
            }
        } else {
            goto block_96;
        }
    } else {
        var_r6_2 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0), u8 **(**)(u32), 0x24)(temp_r1);
        if (!(var_r6_2 != 0)) {
            var_r6_2 = 0;
        } else {
            var_r0_2 = M2C_FIELD(*var_r6_2, s32 *(**)(u8 **), 8)(var_r6_2);
            do {
                if (!((nw::ut::RuntimeTypeInfo *)var_r0_2 != &data_006172DC)) {
                    if (var_r6_2 == 0) {
                        goto block_97;
                    }
                    var_r0_3 = M2C_FIELD(*var_r6_2, s32 *(**)(u8 **), 8)(var_r6_2);
                    do {
                        if ((nw::ut::RuntimeTypeInfo *)var_r0_3 == &data_0062B138) {
                            goto block_25;
                        }
                        var_r0_3 = *(s32 * *)var_r0_3;
                    } while (var_r0_3 != 0);
                    goto block_97;
                }
                var_r0_2 = *(s32 * *)var_r0_2;
            } while (var_r0_2 != 0);
            goto block_97;
        }
block_25:
        if (var_r6_2 != 0) {
            for (var_r8 = 0; (u32) self->field_8 > var_r8; var_r8 += 1) {
                temp_r0_4 = (u8 *) (self->field_C + (var_r8 * 0x24));
                temp_r1_2 = M2C_FIELD(temp_r0_4, u8 *, 8);
                if (!(temp_r1_2 == 1)) {
                    switch (temp_r1_2) {
                    case 2:
                        {
                            goto block_52;
                        }
                        break;
                    case 3:
                        {
                            goto block_73;
                        }
                        break;
                    default:
                        {
                            goto block_95;
                        }
                        break;
                    }
                }
                if (arg1 != 0) {
                    if (M2C_FIELD(temp_r0_4, u16 *, 4) == 0) {
                        goto block_44;
                    }
                    temp_r2 = M2C_FIELD(temp_r0_4, s16 *, 6);
                    var_r1 = 0;
                    switch (temp_r2) {
                    case 1:
                        goto sw1_1;
                    case 2:
                        goto sw1_2;
                    case 3:
                        goto sw1_3;
                    case 4:
                        goto sw1_4;
                    case 5:
                        goto sw1_5;
                    default:
                        goto block_35;
                    }
block_35:
                    goto block_45;
sw1_1:
                    temp_r0_5 = M2C_FIELD(temp_r0_4, u8 ***, 0x10);
                    var_r1 = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x4C)(temp_r0_5);
                    goto block_45;
sw1_2:
sw1_3:
sw1_4:
sw1_5:
                    var_r1 = M2C_FIELD(temp_r0_4, s32 *, 0x1C);
                } else {
block_44:
                    var_r1 = 0;
                }
block_45:
                temp_r0_6 = M2C_FIELD((self->field_C + (var_r8 * 0x24)), s32 *, 0xC);
                if (M2C_FIELD(var_r6_2, s32 *, 0x228) != 0) {
                    temp_r2_2 = M2C_FIELD(var_r6_2, u8 **, 0x28);
                    fld_1 = M2C_FIELD(var_r6_2, s32 *, 0x22C);
                    if (fld_1 < 0) {
                        goto block_95;
                    }
                    s32 v_C = M2C_FIELD(temp_r2_2, s32 *, 0xC);
                    var_ip = M2C_FIELD((temp_r2_2 + 0xC), s32 *, 4) - v_C;
                    if (fld_1 >= (s32) (var_ip >> 2)) {
                        goto block_95;
                    }
                    var_gt = temp_r0_6 > 0;
                    if (!(temp_r0_6 < 0)) {
                        var_ip = M2C_FIELD(temp_r2_2, s32 *, 0x28);
                        var_gt = var_ip > temp_r0_6;
                    }
                    if (!var_gt) {
                        goto block_95;
                    }
                    var_r0_4 = M2C_FIELD(temp_r2_2, s32 * *, 0x1C) + (((fld_1 * var_ip) + temp_r0_6) * 4);
                    goto block_94;
block_52:
                    if (arg1 != 0) {
                        if (M2C_FIELD(temp_r0_4, u16 *, 4) == 0) {
                            goto block_65;
                        }
                        temp_r1_3 = M2C_FIELD(temp_r0_4, s16 *, 6);
                        var_r2 = 0;
                        switch (temp_r1_3) {
                        case 1:
                            goto sw2_1;
                        case 2:
                            goto sw2_2;
                        case 3:
                            goto sw2_3;
                        case 4:
                            goto sw2_4;
                        case 5:
                            goto sw2_5;
                        default:
                            goto block_56;
                        }
block_56:
                        goto block_66;
sw2_1:
                        temp_r0_7 = M2C_FIELD(temp_r0_4, u8 ***, 0x10);
                        var_r2 = M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0x4C)(temp_r0_7);
                        goto block_66;
sw2_2:
sw2_3:
sw2_4:
sw2_5:
                        var_r2 = M2C_FIELD(temp_r0_4, s32 *, 0x1C);
                    } else {
block_65:
                        var_r2 = 0;
                    }
block_66:
                    Unk_main_vtable_005DDBD0 * self_in = self;
                    temp_r0_8 = M2C_FIELD((self_in->field_C + (var_r8 * 0x24)), s32 *, 0xC);
                    s32 val = M2C_FIELD(var_r6_2, s32 *, 0x148);
                    if (val == 0) {
                        goto block_95;
                    }
                    temp_r1_4 = M2C_FIELD(var_r6_2, s32 *, 0x14C);
                    temp_r3_2 = M2C_FIELD(var_r6_2, u8 **, 0x28);
                    if (temp_r1_4 < 0) {
                        goto block_95;
                    }
                    s32 v_C_2 = M2C_FIELD(temp_r3_2, s32 *, 0xC);
                    var_ip_2 = M2C_FIELD((temp_r3_2 + 0xC), s32 *, 4) - v_C_2;
                    if (temp_r1_4 >= (s32) (var_ip_2 >> 2)) {
                        goto block_95;
                    }
                    if (!(temp_r0_8 > 0)) {
                        var_gt_2 = 0;
                    } else {
                        var_gt_2 = 1;
                    }
                    if (!(temp_r0_8 < 0)) {
                        var_ip_2 = M2C_FIELD(temp_r3_2, s32 *, 0x28);
                        var_gt_2 = var_ip_2 > temp_r0_8;
                    }
                    if (!var_gt_2) {
                        goto block_95;
                    }
                    M2C_FIELD((M2C_FIELD(temp_r3_2, s32 *, 0x1C) + (((temp_r1_4 * var_ip_2) + temp_r0_8) * 4)), s32 *, 0) = var_r2;
                    goto block_95;
block_73:
                    if (arg1 != 0) {
                        if (M2C_FIELD(temp_r0_4, u16 *, 4) == 0) {
                            goto block_86;
                        }
                        temp_r2_3 = M2C_FIELD(temp_r0_4, s16 *, 6);
                        var_r1 = 0;
                        switch (temp_r2_3) {
                        case 1:
                            goto sw3_1;
                        case 2:
                            goto sw3_2;
                        case 3:
                            goto sw3_3;
                        case 4:
                            goto sw3_4;
                        case 5:
                            goto sw3_5;
                        default:
                            goto block_77;
                        }
block_77:
                        goto block_87;
sw3_1:
                        temp_r0_9 = M2C_FIELD(temp_r0_4, u8 ***, 0x10);
                        var_r1 = M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 0x4C)(temp_r0_9);
                        goto block_87;
sw3_2:
sw3_3:
sw3_4:
sw3_5:
                        var_r1 = M2C_FIELD(temp_r0_4, s32 *, 0x1C);
                    } else {
block_86:
                        var_r1 = 0;
                    }
block_87:
                    temp_r2_4 = M2C_FIELD((self->field_C + (var_r8 * 0x24)), s32 *, 0xC);
                    if (M2C_FIELD(var_r6_2, s32 *, 0x150) == 0) {
                        goto block_95;
                    }
                    temp_r3_3 = M2C_FIELD(var_r6_2, s32 *, 0x154);
                    temp_r0_10 = M2C_FIELD(var_r6_2, u8 **, 0x28);
                    if (temp_r3_3 < 0) {
                        goto block_95;
                    }
                    u8 *temp_r0_10_c = temp_r0_10 + 0xC;
                    var_ip_3 = M2C_FIELD((temp_r0_10_c), s32 *, 4) - M2C_FIELD(temp_r0_10_c, s32 *, 0x0);
                    if (temp_r3_3 >= (s32) (var_ip_3 >> 2)) {
                        goto block_95;
                    }
                    var_gt_3 = temp_r2_4 > 0;
                    if (!(temp_r2_4 < 0)) {
                        var_ip_3 = M2C_FIELD(temp_r0_10, s32 *, 0x28);
                        var_gt_3 = var_ip_3 > temp_r2_4;
                    }
                    if (!var_gt_3) {
                        goto block_95;
                    }
                    var_r0_4 = M2C_FIELD(temp_r0_10, s32 * *, 0x1C) + (((temp_r3_3 * var_ip_3) + temp_r2_4) * 4);
block_94:
                    *var_r0_4 = var_r1;
                }
block_95: ;
            }
block_96:
            return;
        }
block_97:
        temp_r0_12 = M2C_FIELD(M2C_FIELD(((u32) (self->field_4)), u8 **, 0), u8 **(**)(u32), 0x24)(((u32) (self->field_4)));
        if (temp_r0_12 != 0) {
            var_r0_5 = M2C_FIELD(*temp_r0_12, s32 *(**)(u8 **), 8)(temp_r0_12);
loop_99:
            if ((nw::ut::RuntimeTypeInfo *)var_r0_5 != &data_006172DC) {
                goto block_109;
            }
            if (temp_r0_12 == 0) {
                return;
            }
            var_r0_6 = M2C_FIELD(*temp_r0_12, s32 *(**)(u8 **), 8)(temp_r0_12);
loop_102:
            if ((nw::ut::RuntimeTypeInfo *)var_r0_6 != &data_006172DC) {
                goto block_111;
            }
            var_r7 = temp_r0_12;
        }
        if (var_r7 == 0) {
            return;
        }
        var_r8_2 = 0;
        if ((u32) self->field_8 <= 0U) {
            goto block_96;
        }
loop_106:
        temp_r0_13 = (u8 *) (self->field_C + (var_r8_2 * 0x24));
        temp_r1_5 = M2C_FIELD(temp_r0_13, u8 *, 8);
        switch (temp_r1_5) {
        case 2:
            {
                goto block_113;
            }
            break;
        case 3:
            {
                goto block_134;
block_109:
                var_r0_5 = *(s32 * *)var_r0_5;
                if (var_r0_5 != 0) {
                    goto loop_99;
                }
                return;
block_111:
                var_r0_6 = *(s32 * *)var_r0_6;
                if (var_r0_6 != 0) {
                    goto loop_102;
                }
                return;
block_113:
                if (arg1 != 0) {
                    if (M2C_FIELD(temp_r0_13, u16 *, 4) == 0) {
                        goto block_126;
                    }
                    temp_r2_5 = M2C_FIELD(temp_r0_13, s16 *, 6);
                    var_r1_2 = 0;
                    switch (temp_r2_5) {
                    case 1:
                        goto sw4_1;
                    case 2:
                        goto sw4_2;
                    case 3:
                        goto sw4_3;
                    case 4:
                        goto sw4_4;
                    case 5:
                        goto sw4_5;
                    default:
                        goto block_117;
                    }
block_117:
                    goto block_127;
sw4_1:
                    temp_r0_14 = M2C_FIELD(temp_r0_13, u8 ***, 0x10);
                    var_r1_2 = M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 0x4C)(temp_r0_14);
                    goto block_127;
sw4_2:
sw4_3:
sw4_4:
sw4_5:
                    var_r1_2 = M2C_FIELD(temp_r0_13, s32 *, 0x1C);
                } else {
block_126:
                    var_r1_2 = 0;
                }
block_127:
                temp_r0_15 = M2C_FIELD((self->field_C + (var_r8_2 * 0x24)), s32 *, 0xC);
                if (M2C_FIELD(var_r7, s32 *, 0x148) == 0) {
                    goto block_155;
                }
                temp_r2_6 = M2C_FIELD(var_r7, s32 *, 0x14C);
                temp_r3_4 = M2C_FIELD(var_r7, u8 **, 0x28);
                if (temp_r2_6 < 0) {
                    goto block_155;
                }
                var_ip_4 = M2C_FIELD((temp_r3_4 + 0xC), s32 *, 4) - M2C_FIELD(temp_r3_4, s32 *, 0xC);
                if (temp_r2_6 >= (s32) (var_ip_4 >> 2)) {
                    goto block_155;
                }
                var_gt_4 = temp_r0_15 > 0;
                if (!(temp_r0_15 < 0)) {
                    var_ip_4 = M2C_FIELD(temp_r3_4, s32 *, 0x28);
                    var_gt_4 = var_ip_4 > temp_r0_15;
                }
                if (!var_gt_4) {
                    goto block_155;
                }
                M2C_FIELD((M2C_FIELD(temp_r3_4, s32 *, 0x1C) + (((temp_r2_6 * var_ip_4) + temp_r0_15) * 4)), s32 *, 0) = var_r1_2;
                goto block_155;
block_134:
                if (arg1 != 0) {
                    if (M2C_FIELD(temp_r0_13, u16 *, 4) == 0) {
                        goto block_147;
                    }
                    temp_r2_7 = M2C_FIELD(temp_r0_13, s16 *, 6);
                    var_r1_3 = 0;
                    switch (temp_r2_7) {
                    case 1:
                        goto sw5_1;
                    case 2:
                        goto sw5_2;
                    case 3:
                        goto sw5_3;
                    case 4:
                        goto sw5_4;
                    case 5:
                        goto sw5_5;
                    default:
                        goto block_138;
                    }
block_138:
                    goto block_148;
sw5_1:
                    temp_r0_16 = M2C_FIELD(temp_r0_13, u8 ***, 0x10);
                    var_r1_3 = M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 0x4C)(temp_r0_16);
                    goto block_148;
sw5_2:
sw5_3:
sw5_4:
sw5_5:
                    var_r1_3 = M2C_FIELD(temp_r0_13, s32 *, 0x1C);
                } else {
block_147:
                    var_r1_3 = 0;
                }
block_148:
                temp_r3_5 = M2C_FIELD((self->field_C + (var_r8_2 * 0x24)), s32 *, 0xC);
                if (!(M2C_FIELD(var_r7, s32 *, 0x150) == 0)) {
                    temp_r0_17 = M2C_FIELD(var_r7, s32 *, 0x154);
                    temp_r2_8 = M2C_FIELD(var_r7, u8 **, 0x28);
                    if (temp_r0_17 < 0) {
                        goto block_155;
                    }
                    var_ip_5 = M2C_FIELD((temp_r2_8 + 0xC), s32 *, 4) - M2C_FIELD(temp_r2_8, s32 *, 0xC);
                    if (temp_r0_17 >= (s32) (var_ip_5 >> 2)) {
                        goto block_155;
                    }
                    var_gt_5 = temp_r3_5 > 0;
                    if (!(temp_r3_5 < 0)) {
                        var_ip_5 = M2C_FIELD(temp_r2_8, s32 *, 0x28);
                        var_gt_5 = var_ip_5 > temp_r3_5;
                    }
                    if (!var_gt_5) {
                        goto block_155;
                    }
                    M2C_FIELD((M2C_FIELD(temp_r2_8, s32 *, 0x1C) + (((temp_r0_17 * var_ip_5) + temp_r3_5) * 4)), s32 *, 0) = var_r1_3;
                }
            }
            break;
        }
block_155:
        var_r8_2 += 1;
        if ((u32) self->field_8 > var_r8_2) {
            goto loop_106;
        }
        return;
block_157:
        temp_r0_18 = M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0), u8 *(**)(u32), 0x54)(temp_r1);
        if (temp_r0_18 == 0) {
            goto block_96;
        }
        var_r0_7 = M2C_FIELD(M2C_FIELD(temp_r0_18, u8 **, 0), s32 *(**)(u8 *), 8)(temp_r0_18);
loop_159:
        if (!((nw::ut::RuntimeTypeInfo *)var_r0_7 != &data_006172D8)) {
            if (temp_r0_18 == 0) {
                goto block_96;
            }
            var_r6_3 = 0;
            if ((u32) self->field_8 <= 0U) {
                goto block_96;
            }
loop_162:
            temp_r0_19 = (u8 *) (self->field_C + (var_r6_3 * 0x24));
            if (M2C_FIELD(temp_r0_19, u8 *, 8) != 5) {
                goto block_184;
            }
        } else {
            var_r0_7 = *(s32 * *)var_r0_7;
            if (var_r0_7 != 0) {
                goto loop_159;
            }
            return;
        }
        if (arg1 != 0) {
            if (M2C_FIELD(temp_r0_19, u16 *, 4) == 0) {
                goto block_179;
            }
            temp_r1_6 = M2C_FIELD(temp_r0_19, s16 *, 6);
            var_r7_2 = 0;
            switch (temp_r1_6) {
            case 1:
                goto sw6_1;
            case 2:
                goto sw6_2;
            case 3:
                goto sw6_3;
            case 4:
                goto sw6_4;
            case 5:
                goto sw6_5;
            default:
                goto block_170;
            }
block_170:
            goto block_180;
sw6_1:
            temp_r0_20 = M2C_FIELD(temp_r0_19, u8 ***, 0x10);
            var_r7_2 = M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 0x4C)(temp_r0_20);
            goto block_180;
sw6_2:
sw6_3:
sw6_4:
sw6_5:
            var_r7_2 = M2C_FIELD(temp_r0_19, s32 *, 0x1C);
        } else {
block_179:
            var_r7_2 = 0;
        }
block_180:
        if (!(sub_main_00316680(temp_r0_18, var_r7_2) == 0)) {
            temp_r1_7 = M2C_FIELD(temp_r0_18, u8 **, 0x28);
            if ((s32) ((s32) (M2C_FIELD(temp_r1_7, s32 *, 0x10) - M2C_FIELD(temp_r1_7, s32 *, 0xC)) >> 2) <= 0) {
                goto block_184;
            }
            temp_r3_6 = M2C_FIELD(temp_r1_7, s32 *, 0x28);
            if (temp_r3_6 <= 0) {
                goto block_184;
            }
            M2C_FIELD((M2C_FIELD(temp_r1_7, s32 *, 0x1C) + (((0 * temp_r3_6) + 0) * 4)), s32 *, 0) = var_r7_2;
        }
block_184:
        var_r6_3 += 1;
        if ((u32) self->field_8 > var_r6_3) {
            goto loop_162;
        }
        return;
block_186:
        var_r0 = *(s32 * *)var_r0;
        if (var_r0 != 0) {
            goto loop_9;
        }
        return;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(temp_r0_3, u16 *, 4) == 0) {
            goto block_201;
        }
        temp_r1_8 = M2C_FIELD(temp_r0_3, s16 *, 6);
        var_r7_3 = 0;
        switch (temp_r1_8) {
        case 1:
            goto sw7_1;
        case 2:
            goto sw7_2;
        case 3:
            goto sw7_3;
        case 4:
            goto sw7_4;
        case 5:
            goto sw7_5;
        default:
            goto block_192;
        }
block_192:
        goto block_202;
sw7_1:
        temp_r0_21 = M2C_FIELD(temp_r0_3, u8 ***, 0x10);
        var_r7_3 = M2C_FIELD(*temp_r0_21, s32 (**)(u8 **), 0x4C)(temp_r0_21);
        goto block_202;
sw7_2:
sw7_3:
sw7_4:
sw7_5:
        var_r7_3 = M2C_FIELD(temp_r0_3, s32 *, 0x1C);
    } else {
block_201:
        var_r7_3 = 0;
    }
block_202:
    if (!(sub_main_00312B30(temp_r0_2, var_r7_3) == 0)) {
        u8 *temp_r0_22;
        temp_r0_22 = M2C_FIELD(temp_r0_2, u8 **, 0x28);
        if ((s32) ((s32) (M2C_FIELD(temp_r0_22, s32 *, 0x10) - M2C_FIELD(temp_r0_22, s32 *, 0xC)) >> 2) <= 0) {
            goto block_206;
        }
        if (M2C_FIELD(temp_r0_22, s32 *, 0x28) <= 0) {
            goto block_206;
        }
        M2C_FIELD((M2C_FIELD(temp_r0_22, s32 *, 0x1C) + (((0 * M2C_FIELD(temp_r0_22, s32 *, 0x28)) + 0) * 4)), s32 *, 0) = var_r7_3;
    }
block_206:
    var_r6 += 1;
    if ((u32) self->field_8 > var_r6) {
        goto loop_12;
    }
    return;
}
