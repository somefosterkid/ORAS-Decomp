//@flags: fpregO2
//! 0x003CABA8 sub_main_003CABA8
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec68_0019C2C8.h"
#include "Unk_Rec12_0019C2D8.h"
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


extern "C" s32 sub_00126174(int, u8, int);
extern "C" s32 sub_main_0019C2C8(s32 *, s32, s32);
extern "C" s32 sub_main_0019C2D0(s32 *, s32 *, int);
extern "C" s32 sub_main_0019C2D8(s32 *, s32 *);
extern "C" s32 sub_main_003C7364(u16 *, s32 *);





//! 0x003CABA8 sub_main_003CABA8
extern "C" s32 sub_main_003CABA8(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 h1;
    Unk_Rec68_0019C2C8 rec_0;
    Unk_Rec12_0019C2D8 rec_44;
    s32 sp50;
    u16 *var_r0;
    u16 temp_r6;
    u32 var_r4;
    u8 *temp_r5;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x1C);
    temp_r6 = M2C_FIELD(temp_r5, u16 *, 2);
    sub_main_0019C2C8((s32 *)&rec_0, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10C), s32 *, 0x7C), *(u32 *)((u8 *)arg1 + 0x10C));
    u32 h6 = (u32) temp_r6;
    var_r4 = 0;
    for (; (u32) var_r4 < h6; var_r4 += 1) {
        h1 = 0x2A72;
        s32 h7 = M2C_FIELD(temp_r5, s32 *, 0xC);
        u16 temp_r1 = var_r4;
        if (h7 == 0) {
            var_r0 = 0;
        } else if ((u32) M2C_FIELD(temp_r5, u16 *, 2) > (u32) temp_r1) {
            int h0 = h7;
            var_r0 = (u16 *) (h0 + (temp_r1 * 0x14));
        } else {
            u8 h2 = 0;
            var_r0 = 0;
            s16 h5 = (u8)h2;
            s8 h3 = (u16)h2;
            s16 h8 = (u16)h2;
            sub_00126174(h3, h5, h8);
        }
        u16 h4 = *var_r0;
        if (h1 != h4) {
        } else {
            sub_main_003C7364(var_r0, &sp50);
            sub_main_0019C2D0((s32 *)&rec_0, &sp50, 1);
            sub_main_0019C2D8((s32 *)&rec_0, (s32 *)&rec_44);
            CopyBlockTo<s32, 3>((s32 *) &M2C_FIELD(arg2, s32 *, 0x0), (const s32 *) (s32 *)&rec_44);
            return 1;
        }
    }
    return 0;
}
