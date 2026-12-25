//@flags: fpreg
//! 0x0012DC58 sub_main_0012DC58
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
extern "C" s32 sub_main_001F6628(const void *);


extern "C" u8 **_Z12sub_001235A8jPv(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z16Zukan_BufferInitPvjS_(...);
extern "C" s32 _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_001001E0(int, s32, int);
extern "C" u8 **sub_main_0011EAF4(...);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" s32 sub_main_00120D18(u8 **, s32);
extern "C" s32 sub_main_0012B7B4(s32 *);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_003016E0(...);












extern s32 data_0058DCE0;

extern "C" void sub_main_0012DC58(s32 arg0, s32 arg1, s32 arg2) {
    {
s32 sp8[4];
        s32 temp_r5;
        s32 var_r8;
        u32 var_r4;
        u8 **temp_r0;
        u8 **var_r7;
        s32 *temp_r0_2;
        if (arg1 != 0) {
            { u8 ** rc = _Z12sub_001235A8jPv(0x28); var_r7 = rc; }
            if (var_r7 != 0) {
                var_r7 = sub_main_0011EAF4(var_r7, sub_main_0011FCC4(8), 0x45, arg2, 1, 5);
            }
            temp_r0 = _Z12sub_001235A8jPv(0x28, arg1);
            if (temp_r0 == 0) {
                var_r8 = 0;
            } else {
                var_r8 = sub_main_00120D18(temp_r0, arg1);
            }
            _Z16Zukan_BufferInitPvjS_(&sp8, 0x80, arg1);
            var_r4 = 0;
            do {
                temp_r0_2 = (s32 *)((u8 *)(&data_0058DCE0) + (var_r4 * 8));
                temp_r5 = M2C_FIELD(temp_r0_2, s32 *, 0);
                _Z14Btl_Call139A34Pvjj(var_r7, M2C_FIELD(temp_r0_2, s32 *, 4), &sp8);
                sub_main_001001E0(arg0 + (temp_r5 * 0x22) + 0x84, sub_main_001F6628(&sp8), 0x10);
                var_r4 += 1;
            } while (var_r4 < 5U);
            sub_main_0015EBE0((void *)(arg0 + 0x100 + 0x2E), 0x22);
            if (var_r7 != 0) {
                M2C_FIELD(*var_r7, s32 (**)(u8 **), 4)(var_r7);
            }
            if (var_r8 != 0) {
                _ZN46Unk_DllFieldEventSecretBaseMyBasePc_NonVirtualD1Ev(var_r8);
                _ZdlPv();
            }
sub_main_0012B7B4(sp8);
            return;
        }
    }
    sub_main_003016E0(arg0 + 0x84, 0xCC);
}
