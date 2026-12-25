//! DllKawaigari:0x00041DAC sub_DllKawaigari_00041DAC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllKawaigari_00000630(s32, int);
extern "C" s32 sub_DllKawaigari_00000638(s32);
extern "C" s32 sub_DllKawaigari_00000650(s32, u16 *, u16 *);
extern "C" s32 sub_DllKawaigari_00000C90(s32, u16, u16, int);
extern "C" s32 sub_DllKawaigari_00000CC8(u8 *);
extern "C" s32 sub_DllKawaigari_00000CD0(u8 *);
extern "C" s32 sub_DllKawaigari_00000CD8(u8 *);
extern "C" s32 sub_DllKawaigari_00000CE0(u8 *, int);
extern "C" s32 sub_DllKawaigari_0001DADC(u8 *);
extern "C" s32 sub_DllKawaigari_00041BB8(u8 *, f32);










extern "C" s32 sub_DllKawaigari_00041DAC(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r0_2;
    f32 temp_s16;
    f32 temp_s0;
    u16 sp4;
    u16 sp0;
    sub_DllKawaigari_00000CC8(M2C_FIELD(arg0, u8 **, 0x9C));
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x9C);
    temp_s16 = M2C_FIELD(temp_r0, f32 *, 0xC4);
    if (sub_DllKawaigari_00000CD0(temp_r0) == 0) {
        u8 *temp_r0_3;
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_s16;
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x9C);
        if (temp_r0_3 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_3);
            M2C_FIELD(arg0, u8 **, 0x9C) = 0;
        }
        sub_DllKawaigari_0001DADC(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 4;
        return 0;
    }
    if (sub_DllKawaigari_00000CD8(M2C_FIELD(arg0, u8 **, 0x9C)) != 0) {
    } else {
        temp_r0_2 = sub_DllKawaigari_00000630(M2C_FIELD(arg0, s32 *, 8), 0);
        if (sub_DllKawaigari_00000638(temp_r0_2) != 0) {
            s32 temp_r0_2_in = temp_r0_2;
            u16 *sp0_at = &sp0;
            u16 * arg1_2 = &sp4;
            sub_DllKawaigari_00000650(temp_r0_2_in, sp0_at, arg1_2);
            if (sub_DllKawaigari_00000C90(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), sp0, sp4, 0x89) != 0) {
                sub_DllKawaigari_00000CE0(M2C_FIELD(arg0, u8 **, 0x9C), 1);
            }
        }
    }
    temp_s0 = M2C_FIELD(arg0, f32 *, 0xA0);
    if (temp_s0 != temp_s16) {
        M2C_FIELD(arg0, f32 *, 0xA0) = temp_s16;
        sub_DllKawaigari_00041BB8(arg0, (temp_s16 - temp_s0) * -45.0f);
    }
    return 0;
}
