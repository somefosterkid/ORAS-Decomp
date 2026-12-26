//@flags: fpregO2
//! DllField:0x000CCF98 sub_DllField_000CCF98
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_0006C158(u8 *);
extern "C" s32 sub_DllField_0006C224(u8 *, int);
extern "C" s32 sub_DllField_0006D1EC(Unk_DllField_vtable_0010B094 *self, Unk_main_vtable_005DE89C *, s32, s32);
extern "C" u32 data_DllField_000FAB48;
static __forceinline bool Ask1(u8 *list, u32 i, u8 *target) {
    if (M2C_FIELD(list + i * 8, u8 **, 4) == target) {
        return true;
    }
    return false;
}

static __forceinline void SetActive(u8 *list, s32 v, u8 *target) {
    for (u32 i = 0; i < 8; i++) {
        if (Ask1(list, i, target)) {
            M2C_FIELD(list + i * 8, s8 *, 9) = v;
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}
extern "C" s32 sub_DllField_000CCF98(u8 *arg0) {
    Unk_DllField_vtable_0010B094 *arg0_t = (Unk_DllField_vtable_0010B094 *)arg0;
    u32 var_r4;
    u8 *temp_r4;
    s32 zero;
    Unk_main_vtable_005DE89C *arg1_126;
    sub_DllField_0006C158(M2C_FIELD(arg0, u8 **, 0x54));
    sub_DllField_0006C224(M2C_FIELD(arg0, u8 **, 0x54), 1);
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x54);
    if (M2C_FIELD(temp_r4, s32 *, 0x1B4) != 0x13) {
        return 0x36;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r4, 0);
    SetActive(temp_r4 + 0x148, 1, temp_r4 + 0xDC);
    zero = 0;
    var_r4 = zero;
    M2C_FIELD(arg0_t, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0_t, s32 *, 0xB8) | 0x40);
    do {
        arg1_126 = M2C_FIELD(arg0_t, Unk_main_vtable_005DE89C **, 0x74);
        sub_DllField_0006D1EC(arg0_t, arg1_126, (s32) (&data_DllField_000FAB48)[var_r4], zero);
        var_r4 += 1;
    } while (var_r4 < 4U);
    arg0_t->m_9c = zero;
    return 0x35;
}
