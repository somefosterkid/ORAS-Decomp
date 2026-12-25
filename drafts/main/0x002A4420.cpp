//! 0x002A4420 sub_main_002A4420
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


extern "C" s32 _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" s32 sub_main_00171110(s32 *, s32, s32 *);
extern "C" s32 sub_main_0017119C(s32 *);
extern "C" s32 sub_main_00171250(s32 *);
extern "C" s32 sub_main_00172470(s32 *, s32 *);
extern "C" s32 sub_main_00173214(...);
extern "C" s32 sub_main_00173244(void);
extern "C" s32 sub_main_0017328C(void*);
extern "C" s32 sub_main_00173514(u8 *);
extern "C" s32 **sub_main_001792E0(s32 *);
extern "C" s32 sub_main_0018495C(s32 *);
extern "C" s32 sub_main_00185DB8(...);
extern "C" s32 sub_main_0018B2C8(s32 *, s32 *);
extern "C" s32 sub_main_00211C20(s32 *);
extern "C" s32 sub_main_0022499C(s32 *, s32 *, s32);
extern "C" s32 sub_main_00224A80(s32 *);
extern "C" s32 sub_main_00253140(s32 *, s32 *);
extern "C" s32 sub_main_0029F780(u8 *, int);
extern "C" s32 sub_main_002A2294(s32 *, u8 *);
extern "C" s32 sub_main_002AF990(...);
extern "C" s32 sub_main_002AF99C(...);
extern "C" s32 sub_main_002AFB80(s32 *);
extern "C" s32 sub_main_002AFBA0(...);
extern "C" s32 sub_main_002AFDF4(s32 *);
extern "C" s32 sub_main_002AFEB8(s32 *);
extern "C" s32 sub_main_004B0BE4(s32);
extern "C" s32 sub_main_004B0D0C(s32);



























extern s32 data_005DA7C0;

extern "C" void sub_main_002A4420(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 sp38;
    s32 sp8;
    s32 sp20;
    s32 sp2C;
    s32 sp48;
    s32 sp230;
    s32 sp2E0;
    s32 sp2F8;
    s32 **temp_r0;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;

    temp_r7 = arg1 + 0x2E4;
    sub_main_002AFDF4(&sp8);
    temp_r8 = sub_main_004B0BE4(temp_r7);
    sub_main_002AFBA0(&sp8, temp_r8, sub_main_004B0D0C(temp_r7) * 8);
    temp_r7_2 = sub_main_004B0BE4(arg2);
    sub_main_002AFBA0(&sp8, temp_r7_2, sub_main_004B0D0C(arg2) * 8);
    sub_main_0017119C(&sp48);
    temp_r0 = sub_main_001792E0(&sp20);
    *temp_r0 = &data_005DA7C0;
    sub_main_00173214(temp_r0, sub_main_00173244(), 0);
    sub_main_00171110(&sp48, sp10, &sp20);
    sub_main_00185DB8(&sp2F8, sp38 + M2C_FIELD(&sp2C, s32 *, 0), M2C_FIELD(&sp2C, s32 *, 4));
    sub_main_0017328C(&sp20);
    sub_main_002AFEB8(&sp8);
    sub_main_002AFDF4(&sp2E0);
    sub_main_00171250(&sp230);
    if (sub_main_00172470(&sp230, &sp2F8) != 0) {
        s32 sp310;
        sub_main_002A2294(&sp310, arg0 + 0xC);
        if (sub_main_00253140(&sp230, &sp310) != 0) {
            s32 sp0;
            sub_main_0018495C(&sp0);
            if (sub_main_0018B2C8(&sp0, &sp2F8) != 0) {
                s32 var_r5;
                s32 sp2E8;
                if (sub_main_0022499C(&sp0, &sp310, sp2E8) == 0) {
                    var_r5 = 1;
                } else {
                    var_r5 = 0;
                }
                sub_main_00224A80(&sp0);
                sub_main_0017328C(&sp310);
                sub_main_00211C20(&sp230);
                if (var_r5 != 0) {
                    s32 sp338;
                    s32 sp330;
                    M2C_FIELD(arg0, s8 *, 9) = 1;
                    sub_main_002AFB80(&sp2E0);
                    sub_main_002AF990(&sp2E0, &sp330, 8, 1);
                    M2C_FIELD(&sp338, s32 *, 0) = (s32) M2C_FIELD(&sp330, s32 *, 0);
                    M2C_FIELD(&sp338, s32 *, 4) = (s32) M2C_FIELD(&sp330, s32 *, 4);
                    sub_main_00173514(arg0 + 0x50);
                    sub_main_002AF990(&sp2E0, arg0 + 0x2C, 4, 1);
                    sub_main_002AF99C(&sp2E0, sub_main_0029F780(arg0 + 0x34, 0x20), 0x100);
                }
            } else {
                sub_main_00224A80(&sp0);
                goto block_9;
            }
        } else {
block_9:
            sub_main_0017328C(&sp310);
            sub_main_00211C20(&sp230);
        }
    } else {
        sub_main_00211C20(&sp230);
    }
    sub_main_002AFEB8(&sp2E0);
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev(&sp2F8);
}
