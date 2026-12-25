//! DllDendouDemo:0x000022C0 sub_DllDendouDemo_000022C0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllDendouDemo/Unk_DllDendouDemo_flow_000007CC_A0.h"
#include "Unk_main_vtable_005DE89C.h"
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


extern "C" s32 sub_DllDendouDemo_00000228(s32, int, int);
extern "C" s32 sub_DllDendouDemo_000004B8(s32);
extern "C" s32 sub_DllDendouDemo_000004C0(s32);
extern "C" s32 sub_DllDendouDemo_000004C8(s32);
extern "C" s32 sub_DllDendouDemo_000004D0(s32);
extern "C" s32 sub_DllDendouDemo_000004D8(s32);






extern "C" void sub_DllDendouDemo_000022C0(Unk_DllDendouDemo_flow_000007CC_A0 *self, Unk_main_vtable_005DE89C *arg1) {
    s32 uninit_r7;
    s32 uninit_r8;
    s32 temp_r0;
    u8 *temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r8;
    s32 temp_sb;
    u8 *temp_r1;
    Unk_main_vtable_005DE89C *temp_r3;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r4 = (u8 *)(self->m_28);
    if (((u32) M2C_FIELD(temp_r4, u8 *, 0x20) > (u32) arg1) && ((arg1 == 0) || (M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 0x10) + ((((int) &M2C_FIELD(arg1, u8 *, -1))) * 0x34)), u8 *, 0x29) != 0))) {
        temp_r5 = M2C_FIELD(temp_r4, u8 **, 0);
        temp_sb = M2C_FIELD((temp_r4 + ((s32) arg1 * 4)), s32 *, 8);
        {
            Unk_main_vtable_005DE89C * arg1_in = arg1;
            temp_r7 = (uninit_r7 & 0xFF0000) | sub_DllDendouDemo_000004B8(temp_sb);
            temp_r7_2 = (temp_r7 & ~0xFF0000) | ((sub_DllDendouDemo_000004C0(temp_sb) << 0x10) & 0xFF0000);
            temp_r7_3 = (temp_r7_2 & ~0xFF000000) | (sub_DllDendouDemo_000004C8(temp_sb) << 0x18);
            temp_r8 = ((sub_DllDendouDemo_000004D0(temp_sb) | (uninit_r8 & ~0xFF)) & ~0xFF00) | (0 & 0xFF00);
            temp_r3 = ((Unk_main_vtable_005DE89C *) &M2C_FIELD(arg1_in, u8 *, ((s32) arg1_in * 4) + ((s32) arg1_in * 8)));
        }
        temp_r1 = (u8 *)(M2C_FIELD(temp_r5, s32 *, 0x10) + ((int)temp_r3 * 4));
        
        M2C_FIELD(temp_r1, s32 *, 0x20) = sub_DllDendouDemo_000004D8(temp_sb);
        M2C_FIELD(temp_r1, s32 *, 0x18) = temp_r7_3;
        M2C_FIELD((temp_r1 + 0x18), s32 *, 4) = temp_r8;
        M2C_FIELD(temp_r1, s8 *, 0x29) = 0;
        M2C_FIELD(temp_r1, s8 *, 0x2B) = 1;
        temp_r6 = (u8 *)(M2C_FIELD(temp_r5, s32 *, 0x10) + ((int)temp_r3 * 4));
        temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x24);
        if (temp_r0 != 0) {
            sub_DllDendouDemo_00000228(temp_r0, 0, 1);
        }
        M2C_FIELD(temp_r6, s8 *, 0x28) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x5C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5C) + 1);
    }
}
