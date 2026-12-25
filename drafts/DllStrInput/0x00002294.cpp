//! DllStrInput:0x00002294 sub_DllStrInput_00002294
#include "types.h"
#include "DllStrInput/Unk_StrInputCtx.h"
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllStrInput_000002E8(void* allocation);
extern "C" s32 sub_DllStrInput_000002F0(void* p);
extern "C" s32 sub_DllStrInput_000002F8(u8 **);
extern "C" s32 sub_DllStrInput_00000300(u8 **);
extern "C" s32 sub_DllStrInput_00000308(u8 **);
extern "C" s32 sub_DllStrInput_00000310(u8 **);
extern "C" s32 sub_DllStrInput_00000318(u8);
extern "C" s32 sub_DllStrInput_00000320(s32);
extern "C" s32 sub_DllStrInput_00000328(s32);
extern "C" s32 sub_DllStrInput_00000330(void* p);
extern "C" s32 sub_DllStrInput_00000338(u8 *);












//! DllStrInput:0x00002294 sub_DllStrInput_00002294
extern "C" void sub_DllStrInput_00002294(u8 *arg0) {
    u8 temp_r0_4;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    _ZdlPv(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), u8 **, 0x28));
    delete M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), StrInputTables **, 8);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), u8 **, 0);
    if (temp_r4 != 0) {
        temp_r0 = M2C_FIELD(temp_r4, u8 ***, 0x18);
        if (temp_r0 != 0) {
            sub_DllStrInput_000002F0(temp_r0);
            temp_r0_2 = M2C_FIELD(temp_r4, u8 ***, 0x18);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
            }
            M2C_FIELD(temp_r4, u8 ***, 0x18) = 0;
        }
        sub_DllStrInput_000002F8(M2C_FIELD(temp_r4, u8 ***, 4));
        sub_DllStrInput_00000300(M2C_FIELD(temp_r4, u8 ***, 4));
        sub_DllStrInput_00000308(M2C_FIELD(temp_r4, u8 ***, 4));
        sub_DllStrInput_00000310(M2C_FIELD(temp_r4, u8 ***, 4));
        temp_r0_3 = M2C_FIELD(temp_r4, u8 ***, 4);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        }
        temp_r0_4 = M2C_FIELD(temp_r4, u8 *, 8);
        if (temp_r0_4 != 0) {
            sub_DllStrInput_00000318(temp_r0_4);
            sub_DllStrInput_00000320(M2C_FIELD(temp_r4, s32 *, 0));
        }
        _ZdlPv(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x64), u8 **, 4);
    if (temp_r4_2 != 0) {
        sub_DllStrInput_00000328(M2C_FIELD(temp_r4_2, s32 *, 4));
        sub_DllStrInput_00000330(M2C_FIELD(temp_r4_2, void **, 0x14));
        _ZdlPv(temp_r4_2);
    }
    _ZdlPv(M2C_FIELD(arg0, u8 **, 0x64));
    sub_DllStrInput_00000338(arg0 + 0x68);
}
