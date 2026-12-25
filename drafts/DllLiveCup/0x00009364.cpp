//! DllLiveCup:0x00009364 sub_DllLiveCup_00009364
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllLiveCup/Unk_DllLiveCup_flow_00008FC0_A0.h"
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


extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllLiveCup_00000258(u32);
extern "C" void sub_DllLiveCup_00000328(void* a, void* b, u32 c, u32 d);
extern "C" u32 sub_DllLiveCup_000003A8(s32, s32);
extern "C" u8 **sub_DllLiveCup_000003B0(s32, u8, s32);
extern "C" s32 sub_DllLiveCup_000003B8(int, s32, int);
extern "C" u8 **sub_DllLiveCup_000003C0(s32, s32, u8 **);
extern "C" s32 sub_DllLiveCup_000005C8(...);
extern "C" u8 *sub_DllLiveCup_00000730(...);
extern "C" s32 sub_DllLiveCup_00002278(u32, u8, u8, u8 **);
extern "C" s32 sub_DllLiveCup_00002430(...);









extern s32 data_DllLiveCup_0000B0A0;

extern "C" void sub_DllLiveCup_00009364(Unk_DllLiveCup_flow_00008FC0_A0 *self) {
    s32 temp_r0;
    s32 temp_sb;
    u32 temp_r5_2;
    u32 temp_r8;
    u8 var_r4;
    u8 **temp_r7;
    u8 **var_r6;
    u8 *temp_r5;

    temp_r5 = sub_DllLiveCup_00000730(*M2C_FIELD(self, s32 **, 8) + 0x17000 + 0x1BC);
    sub_DllLiveCup_00002430(self->m_50, M2C_FIELD(temp_r5, u16 *, 4), M2C_FIELD(temp_r5, u16 *, 6), M2C_FIELD(temp_r5, u16 *, 2), sub_DllLiveCup_000005C8(self->m_24, 0x1F));
    temp_r5_2 = self->m_50;
    temp_sb = *M2C_FIELD(self, s32 **, 8) + 0x3800 + 0x194;
    temp_r8 = sub_DllLiveCup_000003A8(temp_sb, M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x74), s32 *, 4));
    if (M2C_FIELD(temp_r5_2, s32 *, 0x7C) != 0) {
        var_r4 = 0;
        if (temp_r8 > 0U) {
            do {
                temp_r7 = sub_DllLiveCup_000003B0(temp_sb, var_r4, M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x74), s32 *, 4));
                temp_r0 = sub_DllLiveCup_000003B8(0x10, M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x74), s32 *, 4), 1);
                if (temp_r0 == 0) {
                    var_r6 = 0;
                } else {
                    var_r6 = sub_DllLiveCup_000003C0(temp_r0, M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x74), s32 *, 4), temp_r7);
                }
                sub_DllLiveCup_00002278(temp_r5_2, var_r4, var_r4, var_r6);
                if (var_r6 != 0) {
                    M2C_FIELD(*var_r6, s32 (**)(u8 **), 8)(var_r6);
                }
                if (temp_r7 != 0) {
                    M2C_FIELD(*temp_r7, s32 (**)(u8 **), 8)(temp_r7);
                }
                var_r4 += 1;
            } while ((u32) var_r4 < temp_r8);
            if ((s32) var_r4 < 6) {
                goto block_11;
            }
        } else {
block_11:
            do {
                sub_DllLiveCup_00000328(sub_DllLiveCup_00000258(temp_r5_2), 0, *(&data_DllLiveCup_0000B0A0 + (var_r4 * 0x18)), 0U);
                var_r4 += 1;
            } while ((s32) var_r4 < 6);
        }
        return;
    }
    sub_DllLiveCup_000001A8(0U, 0U, 0U);
}
