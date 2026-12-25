//@flags: fpreg
//! DllStrInput:0x00005DC4 sub_DllStrInput_00005DC4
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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStrInput_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllStrInput_00000490(...);
extern "C" s32 sub_DllStrInput_00000570(s32, s32, s32, s32, int);
extern "C" s32 sub_DllStrInput_00000578(s32, int, s32);
extern "C" s32 sub_DllStrInput_00000580(s32, s32, s32, int, int);







extern s32 data_DllStrInput_00007094;
extern s32 data_DllStrInput_000070BC;
extern s32 data_DllStrInput_000070E4;

extern "C" void sub_DllStrInput_00005DC4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r4;
    u8 *temp_r0_3;
    u8 *temp_r2;
    s32 *var_r0_2;
    if (!(M2C_FIELD(arg0, s32 *, 0x18) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x21C) == 0) {
            goto block_4;
        }
    }
    sub_DllStrInput_00000188(0, 0, 0);
    return;
block_4:
    temp_r0 = sub_DllStrInput_00000180();
    switch (temp_r0) {
    default:
        if (!(temp_r0 == 8)) {
            var_r0 = &data_DllStrInput_000070BC;
            goto block_9;
        }
        var_r0 = &data_DllStrInput_000070E4;
block_9:
        var_r0_2 = (s32 *)((u8 *)(var_r0) + (arg2 * 0x14));
        M2C_FIELD(arg0, s32 **, 0x220) = var_r0_2;
        for (;;) {
            s32 arg1_c = arg1;
            temp_r8 = M2C_FIELD(var_r0_2, s32 *, 0x10);
            temp_r8_c = temp_r8;
            temp_r6 = M2C_FIELD(var_r0_2, s32 *, 0);
            temp_r6_c = temp_r6;
            {
                s32 rc = M2C_FIELD(var_r0_2, s32 *, 4);
                temp_r7 = rc;
            }
            {
                s32 rc = sub_DllStrInput_000001A8(0x30, M2C_FIELD(arg0, void **, 0x14));
                var_r0_3 = rc;
            }
            if (!(var_r0_3 == 0)) {
                var_r0_3 = sub_DllStrInput_00000570(var_r0_3, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0), temp_r7 + 3, -1);
            }
            M2C_FIELD(arg0, s32 *, 0x21C) = var_r0_3;
            sub_DllStrInput_00000578(var_r0_3, 1, M2C_FIELD(arg0, s32 *, 0x14));
            var_r4 = 0;
            if (!(!(!(temp_r7 <= 0)))) {
                do {
                    temp_r2 = (u8 *) (temp_r6_c + (var_r4 * 0xC));
                    temp_r0_2 = temp_r8_c + (M2C_FIELD(temp_r2, s32 *, 8) * 6);
                    sub_DllStrInput_00000490(M2C_FIELD(arg0, s32 *, 0x21C), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r2, s32 *, 4), arg1_c, M2C_FIELD((temp_r6_c + (var_r4 * 0xC)), s32 *, 0), temp_r0_2, (s32) (temp_r0_2 + 2), (s32) (temp_r0_2 + 1), (s32) (temp_r0_2 + 4), (s32) (temp_r0_2 + 3), 0);
                    var_r4 += 1;
                } while (temp_r7 > var_r4);
            }
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x220);
            temp_r6_2 = M2C_FIELD(temp_r0_3, s32 *, 8);
            temp_r4 = M2C_FIELD((temp_r0_3 + 8), s32 *, 4);
            temp_r4_c = temp_r4;
            var_r0_4 = sub_DllStrInput_000001A8(0x38, M2C_FIELD(arg0, void **, 0x14));
            if (!(var_r0_4 == 0)) {
                var_r0_4 = sub_DllStrInput_00000580(var_r0_4, temp_r6_2, temp_r4_c, 0, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0_4;
            return;
        case 0:
            sub_DllStrInput_00000188(0, 0, 0);
        case 1:
            var_r0_2 = (s32 *)((u8 *)(&data_DllStrInput_00007094) + (arg2 * 0x14));
            M2C_FIELD(arg0, s32 **, 0x220) = var_r0_2;
        }
    }
}
