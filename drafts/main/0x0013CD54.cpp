//@flags: fpreg
//! 0x0013CD54 sub_main_0013CD54
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_FlagBlock.h"
#include "main/Unk_main_flow_0033BDD8_A1.h"
#include "main/Unk_main_struct_0013CD54.h"
#include "Unk_main_vtable_005DAC48.h"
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" Unk_FlagBlock *_Z12sub_00151D10jPKv(...);
extern "C" u64 __aeabi_memcpy4(Unk_FlagBlock *self, Unk_FlagBlock *, Unk_main_vtable_005DAC48 *);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u32 *sub_main_001512E4(s32, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_main_00151D80(Unk_main_struct_0013CD54 *self, u8, u8, u8 *);
extern "C" s32 sub_main_00151FAC(Unk_main_flow_0033BDD8_A1 *self);
extern "C" s32 sub_main_001520F4(Unk_main_flow_0033BDD8_A1 *self);
extern "C" u32 sub_main_00152178(u32);
extern "C" s32 sub_main_0016A48C(Unk_main_flow_0033BDD8_A1 *self);
extern "C" s32 sub_main_0016A9C8(...);
extern "C" s32 sub_main_0016BD98(...);
extern "C" s32 sub_main_00176280(Unk_main_struct_0013CD54 *self, u32, s32);







extern "C" u32 *sub_main_0013CD54(Unk_main_struct_0013CD54 *self, Unk_DllField_vtable_00107604 *arg1, u32 arg2, u32 arg3, s32 arg4, u8 *arg5, u8 *arg6) {
    Unk_main_flow_0033BDD8_A1 *sp4;
    s32 sp18;
    u8 sp20;
    u32 sp28;
    Unk_FlagBlock *temp_r0_3;
    Unk_FlagBlock *var_r4;
    s32 temp_r0_2;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r2;
    s8 var_r0;
    s8 var_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r5;
    u32 var_r0_2;
    u32 var_r5;
    u8 *temp_r1;
    u8 temp_r0;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r8;

    M2C_FIELD(&sp18, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(&sp18, u32 *, 4) = arg3;
    M2C_FIELD(&sp20, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(&sp20, s32 *, 4) = (s32) M2C_FIELD((&arg1->m_unk04[4] + 0x40), s32 *, 4);
    var_r4 = _Z12sub_00151D10jPKv(self, (Unk_main_flow_0033BDD8_A1 *) &sp18);
    if (arg4 != 0) {
        if (var_r4 == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg4, s8 *, 0) = var_r0;
        if (var_r4 != 0) {
            goto block_7;
        }
        goto block_84;
    }
    if (var_r4 != 0) {
block_7:
        var_r2 = 0;
        if (arg5 != 0) {
            var_r0_2 = 0;
loop_10:
            if ((M2C_FIELD((((Unk_FlagBlock *) &M2C_FIELD(var_r4, u8 *, (var_r0_2 * 4)))), s32 *, 0) == M2C_FIELD((((Unk_DllField_vtable_00107604 *) &M2C_FIELD(arg1, u8 *, (var_r0_2 * 4)))), s32 *, 0)) && (M2C_FIELD((((Unk_FlagBlock *) &M2C_FIELD(var_r4, u8 *, (var_r0_2 * 4)))), s32 *, 4) == M2C_FIELD((((Unk_DllField_vtable_00107604 *) &M2C_FIELD(arg1, u8 *, (var_r0_2 * 4)))), s32 *, 4))) {
                var_r0_2 += 2;
                if (var_r0_2 >= 0x26U) {
                    var_r2 = 1;
                } else {
                    goto loop_10;
                }
            }
            *arg5 = var_r2 ^ 1;
        }
        if (arg6 != 0) {
            if ((arg3 != 0) && (((u32) (M2C_FIELD(var_r4, s32 *, 0xC8) & 0x40) >> 6) == 0)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            M2C_FIELD(arg6, s8 *, 0) = var_r0_3;
        }
        sp28 = (u32) (M2C_FIELD(var_r4, s32 *, 0xC8) & 0x40) >> 6;
        __aeabi_memcpy4(var_r4, (Unk_FlagBlock *) arg1, (Unk_main_vtable_005DAC48 *)0x98);
        temp_r1 = &var_r4->m_body[0x60];
        temp_r5 = (u32) (M2C_FIELD(var_r4, s32 *, 0) * 2) >> 0x19;
        temp_r0 = var_r4->m_body[0x5A];
        if ((temp_r0 != 0x1A) && (temp_r0 != 0x1B)) {
            sub_main_0016A9C8(temp_r1, temp_r1, (u32) (M2C_FIELD(var_r4, s32 *, 0x50) << 0xC) >> 0x1C);
        }
        if ((u32) (temp_r5 - 2) < 8U) {
            M2C_FIELD(var_r4, f32 *, 0x98) = (f32) M2C_FIELD(var_r4, f32 *, 0x70);
            M2C_FIELD(var_r4, f32 *, 0x9C) = (f32) M2C_FIELD(var_r4, f32 *, 0x74);
            M2C_FIELD(var_r4, f32 *, 0xA0) = (f32) M2C_FIELD(var_r4, f32 *, 0x78);
            M2C_FIELD(var_r4, f32 *, 0xA4) = (f32) M2C_FIELD(var_r4, f32 *, 0x7C);
            M2C_FIELD(var_r4, f32 *, 0xA8) = (f32) M2C_FIELD(var_r4, f32 *, 0x80);
            M2C_FIELD(var_r4, f32 *, 0xAC) = (f32) M2C_FIELD(var_r4, f32 *, 0x84);
            M2C_FIELD(var_r4, f32 *, 0xB0) = (f32) M2C_FIELD(var_r4, f32 *, 0x88);
            M2C_FIELD(var_r4, s32 *, 0xB4) = (s32) M2C_FIELD(var_r4, s32 *, 0x8C);
            M2C_FIELD(var_r4, f32 *, 0xB8) = (f32) M2C_FIELD(var_r4, f32 *, 0x90);
            M2C_FIELD(var_r4, f32 *, 0xBC) = (f32) M2C_FIELD(var_r4, f32 *, 0x94);
        }
        temp_r0_2 = M2C_FIELD(var_r4, s32 *, 0xC8);
        var_r5 = arg2;
        if (arg3 & ~((u32) (temp_r0_2 << 0x19) >> 0x1F)) {
            M2C_FIELD(var_r4, s32 *, 0xC8) = (s32) (temp_r0_2 & ~0x80);
        }
        var_r0_4 = M2C_FIELD(var_r4, s32 *, 0xC8);
        if (arg3 == 0) {
            var_r0_4 = var_r0_4 & ~0x10000 & ~0xFE00;
            M2C_FIELD(var_r4, s32 *, 0xC8) = var_r0_4;
        }
        M2C_FIELD(var_r4, s32 *, 0xC8) = (s32) ((var_r0_4 & ~0x40) | (arg3 << 6));
        sp4 = (Unk_main_flow_0033BDD8_A1 *) &sp18;
        if (arg2 >= 3U) {
            sub_00126174(0, 0, 0);
            goto block_64;
        }
        if ((sub_main_0016BD98(self, (Unk_main_flow_0033BDD8_A1 *) &sp18) == 0) && (temp_r0_3 = _Z12sub_00151D10jPKv(self, sp4), (temp_r0_3 != 0)) && (temp_r8 = temp_r0_3->m_body[0xC3], (temp_r8 != var_r5))) {
            switch (temp_r8) {                      /* switch 1; irregular */
            case 0:                                 /* switch 1 */
                if (self->m_d04 == 0) {
                    sub_main_0016A48C(sp4);
                }
                if (var_r5 == 2) {
                    var_r5 = 1;
                }
                break;
            case 1:                                 /* switch 1 */
                if (self->m_d04 == 0) {
                    sub_main_00152178((u32) sp4);
                }
                break;
            }
            temp_r0_3->m_body[0xC3] = (u8) var_r5;
            switch (var_r5) {                       /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                if (self->m_d04 == 0) {
                    sub_main_00151FAC(sp4);
                }
                break;
            case 1:                                 /* switch 2 */
                if (self->m_d04 == 0) {
                    sub_main_001520F4(sp4);
                }
                break;
            }
            sub_main_00151D80(self, temp_r8, (u8) var_r5, (u8 *)temp_r0_3);
        } else {
block_64:
            if (arg3 != 0) {
                if (sp28 != 0) {
                    if (*arg5 != 0) {
                        temp_r0_4 = (u32) (M2C_FIELD(var_r4, s32 *, 0) * 2) >> 0x19;
                        switch (temp_r0_4) {        /* switch 3; irregular */
                            case 3: goto sw3_3;
                        case 22:                    /* switch 3 */
                            temp_r1_2 = var_r4->m_body[0xC3];
                            if ((temp_r1_2 != 1) && (temp_r1_2 != 0)) {

                            } else if (var_r4->m_body[0x80] == 0) {
                                goto block_83;
                            }
                            break;
                        case 12:                    /* switch 3 */
                            temp_r1_3 = var_r4->m_body[0xC3];
                            if ((temp_r1_3 != 1) && (temp_r1_3 != 0)) {

                            } else {
                                temp_r0_5 = M2C_FIELD(var_r4, s32 *, 0x8C);
                                temp_r0_6 = temp_r0_5 & 3;
                                if (((u32) (temp_r0_5 << 0x11) >> 0x18) == 4) {
                                    if (temp_r0_6 < 3U) {
                                        goto block_83;
                                    }
                                } else if (temp_r0_6 == 0) {
                                    goto block_83;
                                }
                            }
                            break;
                        }
                    }
                } else {
sw3_3:
block_83:
                    sub_main_00151D80(self, (u8) arg2, (u8) arg2, (u8 *)var_r4);
                }
            }
        }
    } else {
block_84:
        temp_r0_7 = _Z12sub_001235A8jPv(0xE0, _Z12sub_0012BCA4j(0x14));
        if (temp_r0_7 == 0) {
            var_r4 = 0;
            goto block_96;
        }
        var_r4 = (Unk_FlagBlock *) sub_main_001512E4(temp_r0_7, arg1);
        if (var_r4 != 0) {
            if (arg5 != 0) {
                *arg5 = 1;
            }
            if (arg6 != 0) {
                M2C_FIELD(arg6, s8 *, 0) = 1;
            }
            var_r0_5 = M2C_FIELD(var_r4, s32 *, 0xC8);
            if (arg3 & ~((u32) (var_r0_5 << 0x19) >> 0x1F)) {
                var_r0_5 &= ~0x80;
                M2C_FIELD(var_r4, s32 *, 0xC8) = var_r0_5;
            }
            if (arg3 == 0) {
                var_r0_5 = var_r0_5 & ~0x10000 & ~0xFE00;
                M2C_FIELD(var_r4, s32 *, 0xC8) = var_r0_5;
            }
            M2C_FIELD(var_r4, s32 *, 0xC8) = (s32) ((var_r0_5 & ~0x40) | (arg3 << 6));
            var_r4->m_body[0xC3] = (u8) arg2;
            sub_main_00176280(self, arg2, (s32) var_r4);
        } else {
block_96:
            sub_00126174(0, 0, 0);
        }
    }
    return (u32 *) var_r4;
}
