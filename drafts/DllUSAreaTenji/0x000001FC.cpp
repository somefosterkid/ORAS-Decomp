//@flags: fpreg
//! DllUSAreaTenji:0x000001FC sub_DllUSAreaTenji_000001FC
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


extern "C" s32 sub_DllUSAreaTenji_00000180(void* a, u32 b);
extern "C" s32 sub_DllUSAreaTenji_00000188(s32, u16, u16);
extern "C" s32 sub_DllUSAreaTenji_00000190(s32 *, u8 *);
extern "C" f32 sub_DllUSAreaTenji_00000198(s32, int);
extern "C" s32 sub_DllUSAreaTenji_000001A0(s32, int);
extern "C" s32 sub_DllUSAreaTenji_000001A8(s32);
extern "C" s32 sub_DllUSAreaTenji_000001B0(s32, int);







extern s32 data_DllUSAreaTenji_00001000;

extern "C" void sub_DllUSAreaTenji_000001FC(u8 *arg0) {
    s32 *temp_r0_2;
    s32 temp_r8;
    s32 var_r0;
    u16 temp_r0;
    u16 temp_sb;
    u32 var_r4;
    u8 temp_r0_3;
    u8 *temp_r1;
    s32 *temp_r5;
    var_r4 = 0;
    temp_sb = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x60), u8 **, 0x1C), u8 **, 0x28), u16 *, 0xC);
    do {
        temp_r5 = (s32 *)((u8 *)(&data_DllUSAreaTenji_00001000) + (var_r4 * 0xA));
        temp_r0 = M2C_FIELD(temp_r5, u16 *, 0);
        if (!((u32) temp_r0 >= 0x218U)) {
            if (temp_r0 != temp_sb) goto block_15;
        }
        temp_r1 = M2C_FIELD(arg0, u8 **, 8);
        temp_r8 = M2C_FIELD(temp_r1, s32 *, 0x170);
        u8 *ptr0 = M2C_FIELD(temp_r1, u8 **, 0x60);
        temp_r0_2 = M2C_FIELD(ptr0, s32 **, 0x1C);
        if (M2C_FIELD(temp_r5, u8 *, 6) == 0) {
            { s32 rc = sub_DllUSAreaTenji_00000190(temp_r0_2, temp_r1); var_r0 = rc; }
        } else {
            if (sub_DllUSAreaTenji_00000180((void *)(*temp_r0_2 + 0x13140), M2C_FIELD(temp_r5, u16 *, 8)) == 0) goto block_15;
            { s32 rc = sub_DllUSAreaTenji_00000188(temp_r8, M2C_FIELD(temp_r5, u16 *, 2), M2C_FIELD(temp_r5, u16 *, 4)); var_r0 = rc; }
        }
        if (!(var_r0 == 0)) {
          temp_r0_3 = M2C_FIELD(temp_r5, u8 *, 7);
          switch (temp_r0_3) {
              case 0:
              if (M2C_BITWISE(s32, sub_DllUSAreaTenji_00000198(var_r0, 0)) >= 0x3F800000) break;
              sub_DllUSAreaTenji_000001A0(var_r0, 0);
              break;
              case 1:
              if (!(sub_DllUSAreaTenji_000001A8(var_r0) == 0)) {
                  sub_DllUSAreaTenji_000001B0(var_r0, 0);
              }
              break;
          }
        }
block_15:
        var_r4 += 1;
    } while (var_r4 < 4U);
    return;
}
