//! 0x00295344 sub_main_00295344
#include "types.h"
struct Unk_Stream;
struct Unk_StreamBuf;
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


extern "C" s32 __aeabi_vec_dtor(...);
extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" u8 *sub_main_00179A88(Unk_Stream *s);
extern "C" s32 sub_main_00219568(...);
extern "C" s32 sub_main_00228CFC(...);
extern "C" s32 sub_main_00251640(...);







extern s32 sub_main_001191FC;
extern s32 sub_main_00173254;
extern s32 sub_main_0017328C;
extern s32 sub_main_0017F3C8;
extern s32 sub_main_0018627C;
extern s32 sub_main_0024FA2C;
extern s32 sub_main_0024FAD8;

extern "C" void sub_main_00295344(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 *temp_r7;
    s32 *temp_r0;
    s32 temp_r2;
    u32 temp_r0_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r2_2;
    u32 temp_r2_3;
    u32 temp_r6;
    u32 temp_r6_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_2;

    if (*M2C_FIELD(arg1, s32 **, 0x60) != 0) {
        sub_main_00228CFC(arg0);
    } else {
        sub_main_0010018C(&sp0, &sub_main_001191FC, 0xC, 1);
        sub_main_00228CFC(arg0, &sp0);
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg1, s32 **, 0x60), s32 **, 4);
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 8);
        temp_r2 = M2C_FIELD((arg0 + 8), s32 *, 4);
        if ((u32) (M2C_FIELD(temp_r1, u32 *, 0x10) - temp_r2) < 4U) {
            M2C_FIELD(arg0, s8 *, 4) = 1;
            *temp_r0 = 0;
        } else {
            temp_r1_2 = M2C_FIELD(temp_r1, u8 * *, 0x18) + M2C_FIELD(temp_r1, s32 *, 0xC) + temp_r2;
            *temp_r0 = (M2C_FIELD(temp_r1_2, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r1_2, u8 *, 3) << 0x18);
            M2C_FIELD(arg0, u32 *, 0xC) = (u32) (M2C_FIELD(arg0, u32 *, 0xC) + 4);
        }
    } else {
        temp_r0_2 = M2C_FIELD(arg0, u32 *, 0xC);
        if ((u32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) - temp_r0_2) >= 4U) {
            M2C_FIELD(arg0, u32 *, 0xC) = (u32) (temp_r0_2 + 4);
        } else {
            M2C_FIELD(arg0, s8 *, 4) = 1;
        }
    }
    temp_r7 = M2C_FIELD(M2C_FIELD(arg1, s32 **, 0x60), s32 **, 8);
    if (temp_r7 != 0) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
        temp_r1_3 = M2C_FIELD(arg0, u32 *, 0xC);
        if (((u32) (M2C_FIELD(temp_r0_3, u8 * *, 0x10) - temp_r1_3) < 4U) || (temp_r2_2 = temp_r1_3 + 4, temp_r0_4 = M2C_FIELD(temp_r0_3, u8 * *, 0xC) + M2C_FIELD((temp_r0_3 + 0xC), s32 *, 0xC) + temp_r1_3, M2C_FIELD(arg0, u32 *, 0xC) = temp_r2_2, temp_r6 = (M2C_FIELD(temp_r0_4, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r0_4, u8 *, 3) << 0x18), ((u32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) - temp_r2_2) < temp_r6))) {
            M2C_FIELD(arg0, s8 *, 4) = 1;
        } else {
            temp_r0_5 = sub_main_00179A88((Unk_Stream *)arg0);
            sub_main_001797F0((Unk_StreamBuf *)temp_r7, M2C_FIELD(temp_r0_5, s32 *, 0xC) + M2C_FIELD((temp_r0_5 + 0xC), s32 *, 0xC) + M2C_FIELD(arg0, u32 *, 0xC), temp_r6, -1);
            temp_r1_4 = M2C_FIELD((arg0 + 8), s32 *, 4) + temp_r6;
            if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) >= temp_r1_4) {
                M2C_FIELD(arg0, u32 *, 0xC) = temp_r1_4;
            }
        }
    } else {
        sub_main_0010018C(&sp0, &sub_main_00173254, 0x20, 1);
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 8);
        temp_r1_5 = M2C_FIELD(arg0, u32 *, 0xC);
        if (((u32) (M2C_FIELD(temp_r0_6, u8 * *, 0x10) - temp_r1_5) < 4U) || (temp_r2_3 = temp_r1_5 + 4, temp_r0_7 = M2C_FIELD(temp_r0_6, u8 * *, 0xC) + M2C_FIELD((temp_r0_6 + 0xC), s32 *, 0xC) + temp_r1_5, M2C_FIELD(arg0, u32 *, 0xC) = temp_r2_3, temp_r6_2 = (M2C_FIELD(temp_r0_7, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r0_7, u8 *, 3) << 0x18), ((u32) (M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) - temp_r2_3) < temp_r6_2))) {
            M2C_FIELD(arg0, s8 *, 4) = 1;
        } else {
            temp_r0_8 = sub_main_00179A88((Unk_Stream *)arg0);
            sub_main_001797F0((Unk_StreamBuf *)(&sp0), M2C_FIELD(temp_r0_8, s32 *, 0xC) + M2C_FIELD((temp_r0_8 + 0xC), s32 *, 0xC) + M2C_FIELD(arg0, u32 *, 0xC), temp_r6_2, -1);
            temp_r1_6 = M2C_FIELD((arg0 + 8), s32 *, 4) + temp_r6_2;
            if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) >= temp_r1_6) {
                M2C_FIELD(arg0, u32 *, 0xC) = temp_r1_6;
            }
        }
        __aeabi_vec_dtor(&sp0, &sub_main_0017328C, 0x20, 1);
    }
    if (M2C_FIELD(M2C_FIELD(arg1, s32 **, 0x60), s32 *, 0xC) != 0) {
        sub_main_00251640(arg0);
    } else {
        sub_main_0010018C(&sp0, &sub_main_0024FA2C, 0xEC, 1);
        sub_main_00251640(arg0, &sp0);
        __aeabi_vec_dtor(&sp0, &sub_main_0024FAD8, 0xEC, 1);
    }
    if (M2C_FIELD(M2C_FIELD(arg1, s32 **, 0x60), s32 *, 0x10) != 0) {
        sub_main_00219568(arg0);
        return;
    }
    sub_main_0010018C(&sp0, &sub_main_0017F3C8, 8, 1);
    sub_main_00219568(arg0, &sp0);
    __aeabi_vec_dtor(&sp0, &sub_main_0018627C, 8, 1);
}
