//@flags: fpreg
//! 0x0034F724 sub_main_0034F724
#include "types.h"
extern "C" u8 * sub_main_00327BA8(void *);  //livegetter
#include "InlineCopy.h"
#include "main/Unk_main_Obj34P.h"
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00142C0C(s32, s32);
extern "C" s32 sub_main_00325A64(M2C_UNK32 *);
extern "C" s32 sub_main_0050D2CC(s32, s32, u16, u16, int, int);




extern "C" void sub_main_0034F724(u8 *arg0, u8 **arg1, u32 arg2, u32 arg3) {
    u8 * arg0_l = arg0;
    s32 sp8[8];
    u16 *sp8h = reinterpret_cast<u16 *>(sp8);
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    if (M2C_FIELD(*arg1, u32 (**)(u8 **), 0x24)(arg1) <= arg2) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r0 = M2C_FIELD(*arg1, u8 *(**)(u8 **, u32), 0x28)(arg1, arg2);
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 0x30) & 3) <= arg3) {
        sub_main_0011F074(0, 0, 0);
    }
    // named address of the record: used by the first copy and the call (game keeps 'add r1,sp,#8' live)
    temp_r0_3 = M2C_FIELD(arg0_l, u8 **, 8);
    CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(sp8), reinterpret_cast<const f32 *>(M2C_FIELD(temp_r0, Unk_main_Obj34P *, 0).Get34() + (arg3 << 5)));
    sp8[0] = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), s32 *, 8);
    u8 * h1 = temp_r0_3;
    sp8[1] = M2C_FIELD(h1, s32 *, 0xC);
    sp8h[4] = M2C_FIELD(h1, u16 *, 0x10);
    sp8h[5] = M2C_FIELD(h1, u16 *, 0x12);
    sp8h[6] = M2C_FIELD(h1, u16 *, 0x14);
    sp8h[7] = M2C_FIELD(h1, u16 *, 0x16);
    u32 h0 = sp8[4] & ~0xF00;
    sp8[4] = (0xF00 & (M2C_FIELD(h1, u8 *, 0x18) << 8)) | (h0);
    sub_main_00325A64(sp8);
    CopyBlockTo<f32, 8>(reinterpret_cast<f32 *>(M2C_FIELD(temp_r0, Unk_main_Obj34P *, 0).Get34() + (arg3 << 5)), reinterpret_cast<const f32 *>(sp8));
    M2C_FIELD(temp_r0, u8 *, 0x4D) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x4D) & 0xFB);
    temp_r0_5 = M2C_FIELD(arg0_l, u8 **, 8);
    u16 *half = reinterpret_cast<u16 *>(temp_r0_5 + 0x10);
    sub_main_00142C0C(M2C_FIELD(arg0_l, s32 *, 0xC), M2C_FIELD(temp_r0_5, s32 *, 0x30));
    s32 arg1_125 = M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 8), s32 *, 0x20);
    {
        s32 arg4_4 = 0x8056;
        s32 arg4_5 = 8;
        sub_main_0050D2CC(M2C_FIELD(arg0_l, s32 *, 0xC), arg1_125, half[0], half[1], arg4_4, arg4_5);
    }
}
