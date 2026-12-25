//@flags: fpreg
//! 0x0047EBD4 sub_main_0047EBD4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_vtable_005E0FD0.h"
#include "Unk_main_vtable_005E1144.h"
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


extern "C" u32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u32 sub_main_00132378(u8 *);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00142C0C(...);
extern "C" s32 sub_main_0014B904(s32 *);
extern "C" s32 sub_main_0034FEB0(...);
extern "C" s32 sub_main_0036B674(...);
extern "C" s32 sub_main_0036B7BC(s32 *);
extern "C" s32 sub_main_0036B7D8(s32 *);
extern "C" void sub_main_00441E50(u32, u32);
extern "C" s32 sub_main_0047C0F8(...);
extern "C" s32 sub_main_004A5A08(...);
extern "C" s32 sub_main_004C7224(...);
/* Warning: missing "bx $lr" in last block of sub_main_0047EBD4 (.L47ECA4). */











extern "C" void sub_main_0047EBD4(Unk_main_vtable_005E1144 *self) {
    Unk_main_vtable_005E1144 *self_c = self;
    struct { u8 **sp0; s32 sp4; } spf_0;
    Unk_main_vtable_005E0FD0_Source *temp_r6;
    Unk_main_vtable_005E0FD0_Source *temp_r6_2;
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_7;
    u32 temp_r0_6;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *temp_r5_2;
    void *temp_r5_3;

    if (self_c->m_flag == 1) {
        temp_r0 = self_c->m_state;
        switch (temp_r0) {                          /* switch 1; irregular */
        case 3:                                     /* switch 1 */
            self_c->m_state = 4;
            break;
        case 1:                                     /* switch 1 */
        case 2:                                     /* switch 1 */
        case 5:                                     /* switch 1 */
            M2C_FIELD(M2C_FIELD(self_c, u8 **, 0), s32 (**)(Unk_main_vtable_005E1144 *), 0x24)(self_c);
            self_c->m_state = 6;
            break;
        }
    }
    temp_r0_2 = self_c->m_state;
    self_c->m_flag = 0;
    switch (temp_r0_2) {                            /* switch 2; irregular */
    case 4:                                         /* switch 2 */
        if (((s32) self_c->m_60 < 0) || (sub_main_004C7224(self_c->m_source->m_4, &self_c->m_64) != 0)) {
            self_c->m_state = 7;
            M2C_FIELD(M2C_FIELD(self_c, u8 **, 0), s32 (**)(Unk_main_vtable_005E1144 *), 0x24)(self_c);
            self_c->m_state = 6;
        }
        return;
    case 1:                                         /* switch 2 */
        temp_r0_3 = self_c->m_1a;
        if ((s32) temp_r0_3 > 0) {
            self_c->m_1a = temp_r0_3 - 1;
        }
        temp_r6 = self_c->m_source;
        temp_r5 = M2C_FIELD(temp_r6, u8 **, 0x14);
        if ((temp_r5 != 0) && (temp_r0_4 = M2C_FIELD(temp_r5, u8 **, 4), (temp_r0_4 != 0))) {
            if ((sub_main_004C7224(M2C_FIELD(temp_r0_4, u32 *, 4), temp_r5 + 8) != 0) && (M2C_FIELD(temp_r5, s32 *, 8) != 0)) {
                if (M2C_FIELD(temp_r6, u8 **, 0x14) != 0) {
                    if ((s32) self_c->m_1a <= 0) {
                        self_c->m_state = 5;
                    }
                    return;
                }
            }
        }
        break;
    case 2:                                         /* switch 2 */
        temp_r6_2 = self_c->m_source;
        temp_r5_2 = M2C_FIELD(temp_r6_2, u8 **, 0x14);
        if ((temp_r5_2 != 0) && (temp_r0_5 = M2C_FIELD(temp_r5_2, u8 **, 4), (temp_r0_5 != 0))) {
            if ((sub_main_004C7224(M2C_FIELD(temp_r0_5, u32 *, 4), temp_r5_2 + 8) != 0) && (M2C_FIELD(temp_r5_2, s32 *, 8) != 0)) {
                if (M2C_FIELD(temp_r6_2, u8 **, 0x14) != 0) {
                    M2C_FIELD(M2C_FIELD(self_c, u8 **, 0), s32 (**)(Unk_main_vtable_005E1144 *), 0x20)(self_c);
                case 3:                             /* switch 2 */
                    if (((s32) self_c->m_60 < 0) || (sub_main_004C7224(self_c->m_source->m_4, &self_c->m_64) != 0)) {
                        temp_r5_3 = self_c->m_64;
                        if (temp_r5_3 != 0) {
                            if (self_c->m_68 != 0) {
                                sub_main_0036B7BC(&spf_0.sp4);
                                spf_0.sp0 = (u8 **) (&self_c->m_64);
                                sub_main_0036B674(&spf_0.sp4, self_c->m_pair.m_first, temp_r5_3, self_c->m_68);
                                if (sub_main_0014B904(&spf_0.sp4) != 0) {
                                    u32 kept = 0U;
sub_main_0011F074(kept, 0U, 0U);
                                }
                                temp_r0_6 = sub_main_00132378((u8 *)temp_r5_3);
                                self_c->m_68 = temp_r0_6;
                                sub_main_0034FEB0(self_c->m_64, temp_r0_6, self_c->m_pair.m_first);
                                sub_main_00139DA4(temp_r5_3);
                                sub_main_0036B7D8(&spf_0.sp4);
                                sub_main_0047C0F8(self_c->m_pair.m_second, self_c->m_64, self_c->m_68);
                                if (self_c->m_64 != 0) {
                                    goto block_44;
                                }
                            } else {
block_44:
                                sub_main_00139DA4(self_c->m_64);
                            }
                        }
                        self_c->m_60 = -1;
                        self_c->m_64 = 0;
                        self_c->m_68 = 0;
                        s8* p_1934 = &self_c->m_19;
                        temp_r0_7 = (u8) (*p_1934) + 1;
                        (*p_1934) = temp_r0_7;
                        if ((s32) temp_r0_7 >= 8) {
                            sub_main_00142C0C(self_c->m_pair.m_second, 0x2000);
                            self_c->m_state = 5;
                              self_c->m_19 = -1;
                            sub_main_004A5A08(self_c->m_18, &spf_0.sp0, &self_c->m_1c);
                            sub_main_00441E50(self_c->m_pair.m_second, (u32) &spf_0.sp0);
                            return;
                        }
                        return;
                    }
                }
            }
        }
        break;
    }
}
