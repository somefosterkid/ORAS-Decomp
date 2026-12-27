//@flags: fpreg
//! 0x0037E5A0 sub_main_0037E5A0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DDB60.h"
#include "Unk_main_vtable_005DDBD0.h"
#include "Unk_main_vtable_005DE1A0.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005E1930.h"
#include "Unk_Registry.h"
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


extern "C" s32 _Z12sub_0037A504P16Unk_RegistryListPv(...);
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_003786AC(...);
extern "C" s32 sub_main_00378B18(u8 *, s32, s32, f32);
extern "C" s32 sub_main_0037A988(...);
extern "C" s32 sub_main_0037ABE0(Unk_main_vtable_005DDB60 *self, s32 *, s32 *, Unk_main_vtable_005D66D0 *);
extern "C" s32 sub_main_0037DD78(Unk_main_vtable_005DDBD0 *self, s32);
extern "C" s32 sub_main_0037EC04(Unk_main_vtable_005DDBD0 *self, u8, s32 *);
extern "C" s32 sub_main_0039F82C(Unk_main_vtable_005DE1A0 *self, u8 *);
extern "C" s32 sub_main_0039F928(Unk_main_vtable_005DE1A0 *self, s32 *, u8 *, s32, s32);
extern "C" Unk_Registry * data_0062F82C;





extern s32 data_005DDB60;
extern s32 data_005DE1A0;

extern "C" s32 sub_main_0037E5A0(Unk_main_vtable_005DDBD0 *self, Unk_main_vtable_005E1930 *arg1, Unk_main_vtable_005E1930 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    {
        s32 sp4;
        s32 spC;
        Unk_main_vtable_005E1930 *sp10;
        Unk_main_vtable_005E1930 *sp14;
        s32 sp20;
        s32 sp28;
        Unk_main_vtable_005DDB60 *temp_r0_13;
        Unk_main_vtable_005DDB60 *temp_r5_5;
        Unk_main_vtable_005DE1A0 *temp_r0_14;
        Unk_main_vtable_005DE1A0 *temp_r5_2;
        Unk_main_vtable_005DE60C *temp_r5;
        s16 temp_r1_4;
        s32 *temp_sl_2;
        s32 temp_r0;
        s32 temp_r1;
        s32 temp_r1_2;
        s32 temp_r1_3;
        s32 temp_r5_8;
        s32 temp_r6;
        s32 var_r0;
        s32 var_r0_2;
        s32 var_r0_3;
        s32 var_r0_4;
        s32 var_r5;
        u32 temp_r0_7;
        u32 temp_r8;
        u8 temp_r0_3;
        u8 **temp_r0_10;
        u8 **temp_r0_11;
        u8 **temp_r0_4;
        u8 **temp_r0_5;
        u8 **temp_r0_8;
        u8 **temp_r0_9;
        u8 *temp_r0_12;
        u8 *temp_r0_2;
        u8 *temp_r0_6;
        u8 *temp_r5_3;
        u8 *temp_r5_6;
        u8 *temp_r5_7;
        u8 *temp_sl;
        temp_r6 = M2C_FIELD(&arg4, s32 *, 0);
        temp_sl = M2C_FIELD(&arg4, u8 **, 4);
        if (temp_sl != 0) {
            Unk_main_vtable_005DE60C *temp_r5_4;
            s32 h2 = 4;
            sp20 = 0;
            sp28 = sub_main_0037EC04((Unk_main_vtable_005DDBD0 *) self->field_4, M2C_FIELD(temp_sl, u8 *, 0x1D), &sp20);
            if (!(arg6 != 0)) {
                temp_r0 = M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0);
                if (M2C_FIELD((temp_r0 + (temp_r6 * 4)), s32 *, 0) != 1) {
                    goto block_4;
                }
                M2C_FIELD((temp_r0 + (temp_r6 * 4)), s32 *, 0) = 0;
            }
block_4:
            if (!(M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) * 4)), s32 *, 0) != 0)) {
                s32 h0 = 4;
                temp_r5 = arg1->m_4;
                sp4 = 0x38;
                temp_r0_2 = sub_main_0012BB30(temp_r5, sp4, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_main_vtable_005DE60C *), 0x1C)(temp_r5), 1);
                if (!(temp_r0_2 == 0)) {
                    M2C_FIELD(temp_r0_2, s32 *, 4) = -1;
                    M2C_FIELD(temp_r0_2, s32 *, 8) = -1;
                    M2C_FIELD(temp_r0_2, s32 *, 0xC) = -1;
                    M2C_FIELD(temp_r0_2, s32 *, 0x10) = -1;
                    M2C_FIELD(temp_r0_2, s8 *, 0x14) = 1;
                    M2C_FIELD(temp_r0_2, s32 *, 0x18) = -1;
                    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
                    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005DE1A0;
                    M2C_FIELD(temp_r0_2, s8 *, 0x1D) = 0;
                    M2C_FIELD(temp_r0_2, s8 *, 0x1E) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x30) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
                    M2C_FIELD(temp_r0_2, s32 *, 0x34) = 0;
                    u8 * temp_r0_2_in = temp_r0_2;
                    _Z12sub_0037A504P16Unk_RegistryListPv(data_0062F82C->m_list28, temp_r0_2_in);
                }
                M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * h0)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) * 4)), u8 **, 0) = temp_r0_2;
            }
            sp10 = arg2;
            spC = sp20;
            temp_r5_2 = M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * h2)), s32 *, 0) * 4)), Unk_main_vtable_005DE1A0 **, 0);
            temp_r0_3 = temp_r5_2->m_state;
            if (temp_r0_3 != 0) {
                if (!(temp_r0_3 == 1)) {
                    if (temp_r0_3 == 2) {
                        goto block_12;
                    }
                } else {
block_12:
                    goto block_15;
                }
                ;
            } else {
                sub_main_0039F928(temp_r5_2, (s32 *) sp10, temp_sl, sp20, arg7);
                goto block_26;
block_15:
                var_r0 = arg7;
                if (!(arg7 != -1)) {
                    var_r0 = M2C_FIELD(M2C_FIELD(temp_sl, u8 **, 0x20), s32 *, 0x18);
                } else {
                    if (!(var_r0 != -2)) {
                        var_r0 = sp20;
                    }
                }
                if (temp_r5_2->m_1e != M2C_FIELD(temp_sl, u8 *, 0x1D)) {
                    goto block_25;
                }
                if (!((s32) temp_r5_2->m_20 < spC)) {
                    if ((s32) temp_r5_2->m_24 < var_r0) {
                        goto block_23;
                    }
                } else {
block_23:
                    goto block_25;
                }
                sub_main_0039F82C(temp_r5_2, temp_sl);
                goto block_26;
            }
block_25:
            M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_main_vtable_005DE1A0 *), 0x50)(temp_r5_2);
            sub_main_0039F928(temp_r5_2, (s32 *) sp10, temp_sl, spC, arg7);
block_26:
            temp_r5_3 = M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) * 4)), u8 **, 0);
            temp_r0_4 = M2C_FIELD(temp_r5_3, u8 ***, 0x30);
            if (temp_r0_4 != 0) {
                temp_r1 = M2C_FIELD(temp_r5_3, s32 *, 0x34);
                if (!(temp_r1 == 0)) {
                    if (temp_r1 == sp28) {
                        goto block_32;
                    }
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x10)(temp_r0_4);
                    M2C_FIELD(temp_r5_3, s32 *, 0x34) = 0;
                    temp_r0_5 = M2C_FIELD(temp_r5_3, u8 ***, 0x30);
                    var_r0_2 = (M2C_FIELD(*temp_r0_5, u32 (**)(u8 **, s32), 0xC)(temp_r0_5, sp28) >> 0x1F) ^ 1;
                } else {
                    s32 sp28_in = sp28;
                    var_r0_2 = (M2C_FIELD(*temp_r0_4, u32 (**)(u8 **, s32), 0xC)(temp_r0_4, sp28_in) >> 0x1F) ^ 1;
                }
                if (var_r0_2 == 0) {
                    goto block_33;
                }
block_32:
                M2C_FIELD(temp_r5_3, s32 *, 0x34) = sp28;
            }
block_33:
            if (!(M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) != 0)) {
                temp_r5_4 = arg1->m_4;
                temp_r0_6 = sub_main_0012BB30(temp_r5_4, 0x34, M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0), s32 (**)(Unk_main_vtable_005DE60C *), 0x1C)(temp_r5_4), 1);
                if (!(temp_r0_6 == 0)) {
                    M2C_FIELD(temp_r0_6, s32 *, 4) = -1;
                    M2C_FIELD(temp_r0_6, s32 *, 8) = -1;
                    M2C_FIELD(temp_r0_6, s32 *, 0xC) = -1;
                    M2C_FIELD(temp_r0_6, s32 *, 0x10) = -1;
                    M2C_FIELD(temp_r0_6, s8 *, 0x14) = 1;
                    M2C_FIELD(temp_r0_6, s32 *, 0x18) = -1;
                    M2C_FIELD(temp_r0_6, s8 *, 0x1C) = 0;
                    M2C_FIELD(temp_r0_6, s32 **, 0) = &data_005DDB60;
                    M2C_FIELD(temp_r0_6, s8 *, 0x1D) = 0;
                    M2C_FIELD(temp_r0_6, s8 *, 0x1E) = 0;
                    M2C_FIELD(temp_r0_6, s32 *, 0x20) = 0;
                    M2C_FIELD(temp_r0_6, s32 *, 0x24) = 0;
                    M2C_FIELD(temp_r0_6, s32 *, 0x28) = 0;
                    M2C_FIELD(temp_r0_6, s32 *, 0x2C) = 0;
                    M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0;
                    _Z12sub_0037A504P16Unk_RegistryListPv(data_0062F82C->m_list2C, temp_r0_6);
                }
                M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), u8 **, 0) = temp_r0_6;
            }
            sp10 = arg1;
            sp14 = arg2;
            spC = arg6;
            temp_r8 = self->field_18;
            temp_r5_5 = M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), Unk_main_vtable_005DDB60 **, 0);
            temp_r0_7 = temp_r5_5->m_20;
            temp_sl_2 = M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) * 4)), s32 **, 0);
            if (!(temp_r0_7 == 0)) {
                if (temp_r0_7 != temp_r8) {
                    goto block_45;
                }
                sub_main_0037ABE0(temp_r5_5, (s32 *) sp14, temp_sl_2, (Unk_main_vtable_005D66D0 *) arg6);
            } else {
block_40:
                u32 temp_r8_in = temp_r8;
                s32 spC_in = spC;
                M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0), s32 (**)(Unk_main_vtable_005DDB60 *, Unk_main_vtable_005E1930 *, s32, s32, u32), 0x50)(temp_r5_5, M2C_FIELD(&sp10, Unk_main_vtable_005E1930 **, 0), M2C_FIELD(&sp10, s32 *, 4), M2C_FIELD(*temp_sl_2, s32 (**)(s32 *), 0xC)(temp_sl_2), temp_r8_in);
                s32 * temp_sl_2_in = temp_sl_2;
                sub_main_0037A988(temp_r5_5, temp_sl_2_in, spC_in);
            }
            temp_r5_6 = M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), u8 **, 0);
            temp_r0_8 = M2C_FIELD(temp_r5_6, u8 ***, 0x2C);
            s32 h1 = 0x1F;
            if (temp_r0_8 != 0) {
                temp_r1_2 = M2C_FIELD(temp_r5_6, s32 *, 0x30);
                if (temp_r1_2 == 0) {
                    goto block_46;
                }
                if (temp_r1_2 != sp28) {
                    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x10)(temp_r0_8);
                    M2C_FIELD(temp_r5_6, s32 *, 0x30) = 0;
                    temp_r0_9 = M2C_FIELD(temp_r5_6, u8 ***, 0x2C);
                    s32 sp28_in_5 = sp28;
                    var_r0_3 = (M2C_FIELD(*temp_r0_9, u32 (**)(u8 **, s32), 0xC)(temp_r0_9, sp28_in_5) >> h1) ^ 1;
                    goto block_47;
block_45:
                    M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 0), s32 (**)(Unk_main_vtable_005DDB60 *), 0x54)(temp_r5_5);
                    goto block_40;
block_46:
                    s32 sp28_in_3 = sp28;
                    var_r0_3 = (M2C_FIELD(*temp_r0_8, u32 (**)(u8 **, s32), 0xC)(temp_r0_8, sp28_in_3) >> h1) ^ 1;
block_47:
                    if (var_r0_3 == 0) {
                        goto block_49;
                    }
                }
                M2C_FIELD(temp_r5_6, s32 *, 0x30) = sp28;
            }
block_49:
            if (!(M2C_FIELD((self->field_20 + (arg3 * 4)), s32 *, 0) != 0)) {
                u8 * val = (u8 *)self->field_C;
                sub_main_003786AC(val + (arg3 * 0x24), M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0));
            }
            temp_r5_7 = (u8 *) (self->field_C + (arg3 * 0x24));
            temp_r0_10 = M2C_FIELD(temp_r5_7, u8 ***, 0x1C);
            if (temp_r0_10 != 0) {
                temp_r1_3 = M2C_FIELD(temp_r5_7, s32 *, 0x20);
                if (!(temp_r1_3 == 0)) {
                    if (temp_r1_3 == sp28) {
                        goto block_57;
                    }
                    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 0x10)(temp_r0_10);
                    M2C_FIELD(temp_r5_7, s32 *, 0x20) = 0;
                    temp_r0_11 = M2C_FIELD(temp_r5_7, u8 ***, 0x1C);
                    s32 sp28_in_4 = sp28;
                    var_r0_4 = (M2C_FIELD(*temp_r0_11, u32 (**)(u8 **, s32), 0xC)(temp_r0_11, sp28_in_4) >> 0x1F) ^ 1;
                } else {
                    u32 (*fn)(u8 **, s32) = M2C_FIELD(*temp_r0_10, u32 (**)(u8 **, s32), 0xC);
                    var_r0_4 = (fn(temp_r0_10, sp28) >> 0x1F) ^ 1;
                }
                if (var_r0_4 == 0) {
                    goto block_58;
                }
block_57:
                M2C_FIELD(temp_r5_7, s32 *, 0x20) = sp28;
            }
block_58:
            temp_r5_8 = M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0);
            M2C_FIELD((temp_r5_8 + (temp_r6 * 4)), s32 *, 0) = (s32) (M2C_FIELD((temp_r5_8 + (temp_r6 * 4)), s32 *, 0) + 1) % (s32) self->field_1C;
        } else {
            temp_r0_12 = (u8 *) (self->field_C + (arg3 * 0x24));
            temp_r1_4 = M2C_FIELD(temp_r0_12, s16 *, 6);
            if (!(!(temp_r1_4 & 0xFF))) {
                if ((u8) temp_r1_4 == 1) {
                    goto block_62;
                }
                sub_main_00378B18(temp_r0_12, temp_r6, 0, 1.0f);
            }
block_62:
            temp_r0_13 = M2C_FIELD((M2C_FIELD(((u8 *)self->field_28 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), Unk_main_vtable_005DDB60 **, 0);
            if (!(temp_r0_13 == 0)) {
                sub_main_0037A988(temp_r0_13, 0);
            }
            var_r5 = 0;
            if (!((s32) self->field_1C <= 0)) {
                do {
                    temp_r0_14 = M2C_FIELD((M2C_FIELD((M2C_FIELD(((u8 *)self->field_24 + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) + (var_r5 * 4)), Unk_main_vtable_005DE1A0 **, 0);
                    if (temp_r0_14 != 0) {
                        sub_main_0039F82C(temp_r0_14, 0);
                    }
                    var_r5 += 1;
                } while ((s32) self->field_1C > var_r5);
            }
            M2C_FIELD((M2C_FIELD(((u8 *)self->field_2C + (arg3 * 4)), s32 *, 0) + (temp_r6 * 4)), s32 *, 0) = 0;
        }
    }
    return sub_main_0037DD78(self, 1);
}
