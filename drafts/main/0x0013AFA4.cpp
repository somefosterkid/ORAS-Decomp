//@flags: fpreg
//! 0x0013AFA4 sub_main_0013AFA4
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


extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00146128(u8 *);
extern "C" s32 sub_main_00146664(void);
extern "C" u32 sub_main_0014673C(void);
extern "C" s32 sub_main_0015EBB0(void*, u32, u32);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_00160294(u8 *);
extern "C" s32 sub_main_0016035C(void* mutex);
extern "C" s32 sub_main_001608C0(u8 *, void *);
extern "C" s32 sub_main_001608E0(u8 *);
extern "C" s32 sub_main_00170BF8(u8 *, void *);
extern s32 data_00612538;
extern s32 data_0061253C;

extern "C" void sub_main_0013AFA4(u8 *arg0) {
    M2C_UNK32 temp_s17;
    s32 temp_r0_6;
    void *temp_r8;
    s32 temp_s16;
    u32 temp_r0_5;
    u32 var_r4;
    u8 temp_r0_7;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x1A0);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            M2C_FIELD(arg0, u8 ***, 0x1A0) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x12C);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
            M2C_FIELD(arg0, u8 ***, 0x12C) = 0;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x134);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
            M2C_FIELD(arg0, u8 ***, 0x134) = 0;
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x138);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
            M2C_FIELD(arg0, u8 ***, 0x138) = 0;
        }
        temp_r0_5 = sub_main_0014673C();
        var_r4 = 0;
        if ((s64) temp_r0_5 > 0) {
            do {
                sub_main_00146664();
                var_r4 += 1;
            } while (temp_r0_5 > var_r4);
        }
        temp_r8 = M2C_FIELD(arg0, void **, 8);
        temp_r6 = arg0 + 0x194;
        if (temp_r8 != 0) {
            temp_s16 = M2C_FIELD(arg0, s32 *, 0x14);
            temp_s17 = M2C_FIELD((arg0 + 0x14), M2C_UNK32 *, 4);
            temp_r0_6 = sub_main_00170BF8(arg0 + 0x13C, temp_r8);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - temp_r0_6);
            sub_main_00160294(temp_r6);
            sub_main_001608C0(arg0 + 0x13C, temp_r8);
            sub_main_0016035C(temp_r6);
            temp_r0_7 = M2C_FIELD(arg0, u8 *, 0x1B5);
            switch (temp_r0_7) {                    /* irregular */
            case 2:
                sub_main_0015EBB0(temp_r8, temp_r0_6, 0xFF);
                break;
            case 1:
                sub_main_0015EBE0(temp_r8, temp_r0_6);
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x14) = temp_s16;
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, M2C_UNK32 *, 0x18) = temp_s17;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            sub_main_00160294(temp_r6);
            sub_main_0016035C(temp_r6);
            sub_main_00146128(arg0 + 0x13C);
        }
        data_00612538 = 0;
        data_0061253C = 0;
        M2C_FIELD(arg0, s32 *, 0x19C) = -1;
        sub_main_001608E0(arg0 + 0x13C);
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            sub_main_00139DA4(0);
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
        M2C_FIELD(arg0, s8 *, 0x1B4) = 0;
        M2C_FIELD(arg0, u8 *, 0) = 0U;
    }
}
