//@flags: fpreg
//! DllField:0x000526CC sub_DllField_000526CC
#include "types.h"
#include "Unk_Time64.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_TimerWork_000526CC.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" void sub_DllField_00000860(Unk_Time64 *t);
extern "C" s32 sub_DllField_00000808(void *link);
extern "C" s64 sub_DllField_00000818(Unk_Time64 *t);
extern "C" void sub_DllField_00000828(Unk_Time64 *t);
extern "C" s64 sub_DllField_000029F0(s64 num, s64 den);

static __forceinline s64 TimerStart(Unk_DllField_EffectWork *w) {
    Unk_DllField_TimerStart_000526CC *timer = M2C_FIELD(w, Unk_DllField_TimerStart_000526CC **, 0x1C);
    return timer->m_start;
}

extern "C" u32 sub_DllField_000526CC(void *vm, u32 *args) {
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    s32 unit = args[1];
    Unk_Time64 now;
    sub_DllField_00000860(&now);
    sub_DllField_00000808(&now);
    s64 h0 = sub_DllField_00000818(&now);
    s64 elapsed = h0 - TimerStart(work);
    s64 limit = 0x7FFFFFFF;
    if (elapsed <= 0) {
        sub_DllField_00000828(&now);
        return 0;
    }
    switch (unit) {
    case 0:
        {
            elapsed = sub_DllField_000029F0(elapsed, 60000);
        }
        break;
    case 1:
        {
            elapsed = sub_DllField_000029F0(elapsed, 1000);
        }
        break;
    }
    s64 r = (limit < elapsed) ? limit : elapsed;
    sub_DllField_00000828(&now);
    return (u32)r;
}
