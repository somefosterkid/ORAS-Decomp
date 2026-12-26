//@flags: fpreg
//! DllPokeList:0x000062F0 sub_DllPokeList_000062F0
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(u8 *);
extern "C" s32 sub_DllPokeList_00000284(const void *, int);
extern "C" s32 sub_DllPokeList_0000028C(const void*);
extern "C" s32 sub_DllPokeList_00000294(...);
extern "C" s32 sub_DllPokeList_000002D4(const void *);
extern "C" s32 sub_DllPokeList_000002DC(s32, s32, s32, s32, s32, int, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPokeList_0000035C(s32, s32, s32, s32, int);
extern "C" s32 sub_DllPokeList_0000056C(...);
extern "C" u32 sub_DllPokeList_0000058C(s32);
extern "C" const void *sub_DllPokeList_00000594(s32, u32);
extern "C" s32 sub_DllPokeList_0000059C(...);
extern "C" s32 sub_DllPokeList_000005A4(const void *);
extern s32 data_DllPokeList_00011D38;

extern "C" void sub_DllPokeList_000062F0(u8 *arg0, s32 arg1, s32 arg2) {
    int kHeld2;
    s32 arg3_149;
    s32 sp1C;
    s32 sp20;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r8;
    const void *temp_sb;
    u32 var_r4;
    sp1C = sub_DllPokeList_000001A4(arg0 + 0xC, 0);
    sp20 = sub_DllPokeList_000001C4(arg0 + 0xC);
    var_r4 = 0;
    if (!(!IsIndexValid(0, sub_DllPokeList_0000058C(arg1)))) {
        do {
            temp_sb = sub_DllPokeList_00000594(arg1, var_r4);
            const void *temp_sb_c = temp_sb;
            temp_r8 = arg2 + var_r4;
            sub_DllPokeList_0000059C(M2C_FIELD(arg0, s32 *, 0x20), temp_r8, temp_sb_c, 0, sub_DllPokeList_0000056C(sub_DllPokeList_000001A4(arg0 + 0xC, 0), M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 4)), 0, 0, 0);
            kHeld2 = 2;
            if (sub_DllPokeList_00000284(temp_sb_c, kHeld2) != 0) {
                sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 8), 0);
                sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0xC), 0);
                sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0x10), 0);
                sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0x14), 0);
            } else {
                s32 temp_r8_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4);
                if (!(sub_DllPokeList_0000028C(temp_sb_c) != 0)) {
                    sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 8), 0);
                }
                temp_r0 = sub_DllPokeList_000005A4(temp_sb_c);
                if (temp_r0 == kHeld2) {
                    sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0xC), 0);
                    sub_DllPokeList_0000035C(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0x10), temp_r8_2, 2);
                    temp_r0_2 = sub_DllPokeList_000002D4(temp_sb_c);
                    arg3_149 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8);
                } else {
                    if (temp_r0 == 0) {
                        sub_DllPokeList_0000035C(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0xC), temp_r8_2, 0xF);
                    } else {
                        sub_DllPokeList_0000035C(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0xC), temp_r8_2, 0x10);
                    }
                    sub_DllPokeList_0000035C(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0x10), temp_r8_2, 2);
                    temp_r0_2 = sub_DllPokeList_000002D4(temp_sb_c);
                    arg3_149 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8);
                }
                sub_DllPokeList_000002DC(sp20, sp1C, temp_r8_2, arg3_149, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + (temp_r8 * 0x18)))), s32 *, 0x14), 3, temp_r0_2, 3, 0, 0, 1);
            }
            var_r4 += 1;
        } while (sub_DllPokeList_0000058C(arg1) > var_r4);
        if ((s32) var_r4 >= 6) {
            return;
        }
    }
    do {
        sub_DllPokeList_00000294(sp20, sp1C, M2C_FIELD((((s32 *)((u8 *)&data_DllPokeList_00011D38 + ((arg2 + var_r4) * 0x18)))), s32 *, 0), 0);
        var_r4 += 1;
    } while ((s32) var_r4 < 6);
}
