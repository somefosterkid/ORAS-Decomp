//! DllDendouPC:0x000013A0 sub_DllDendouPC_000013A0
#include "types.h"
#include "DllDendouPC/Unk_DendouPCTextWork.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllDendouPC_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllDendouPC_00000268(...);
extern "C" s32 sub_DllDendouPC_00000270(s32, int, int, int);
extern "C" s32 sub_DllDendouPC_000002E8(s32, int, u16);
extern "C" s32 sub_DllDendouPC_000002F0(s32, int, int, int);
extern "C" s32 sub_DllDendouPC_000002F8(s32, int, int, s32 *);
extern "C" s32 sub_DllDendouPC_00000300(s32, int, u16);
extern "C" s32 sub_DllDendouPC_00000308(s32, int, u16, int);








extern "C" void sub_DllDendouPC_000013A0(u8 *arg0, u8 *arg1) {
    Unk_DendouPCTextWork work;
    u16 temp_r0;

    sub_DllDendouPC_000002E8(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 0));
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x1F, 4);
    temp_r0 = M2C_FIELD(arg1, u16 *, 0);
    if ((temp_r0 == 0x1D) || (temp_r0 == 0x20)) {
        sub_DllDendouPC_00000198(M2C_FIELD(arg0, void **, 4), 1, 0x21, 0);
    } else if (!(M2C_FIELD(arg1, s32 *, 0x14) & 0x60)) {
        work.m_Name.m_00[0] = 0;
        sub_DllDendouPC_000002F0(M2C_FIELD(arg0, s32 *, 4), 1, 0x21, 5);
        sub_DllDendouPC_00000198(M2C_FIELD(arg0, void **, 4), 1, 0x21, 1);
    } else if (((u32) (M2C_FIELD(arg1, s32 *, 0x14) << 0x19) >> 0x1E) == 1) {
        work.m_Name.m_00[0] = 0;
        sub_DllDendouPC_000002F0(M2C_FIELD(arg0, s32 *, 4), 1, 0x21, 6);
        sub_DllDendouPC_00000198(M2C_FIELD(arg0, void **, 4), 1, 0x21, 1);
    } else {
        sub_DllDendouPC_00000198(M2C_FIELD(arg0, void **, 4), 1, 0x21, 0);
    }
    work.m_Name.m_00[0] = 0;
    work.m_Name.m_00[1] = 1;
    sub_DllDendouPC_00000268(M2C_FIELD(arg0, s32 *, 4), 0, (u32) (M2C_FIELD(arg1, s32 *, 0x14) << 0x12) >> 0x19, 3);
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x23, 8);
    work.m_Name = M2C_FIELD(arg1, Unk_DendouPCName *, 0x18);
    work.m_18 = 0;
    sub_DllDendouPC_000002F8(M2C_FIELD(arg0, s32 *, 4), 1, 0x27, work.m_Name.m_00);
    work.m_Name = M2C_FIELD(arg1, Unk_DendouPCName *, 0x30);
    work.m_18 = 0;
    sub_DllDendouPC_000002F8(M2C_FIELD(arg0, s32 *, 4), 1, 0x2B, work.m_Name.m_00);
    sub_DllDendouPC_00000300(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 4));
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x2D, 0xB);
    sub_DllDendouPC_00000300(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 6));
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x2F, 0xC);
    sub_DllDendouPC_00000300(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 8));
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x31, 0xD);
    sub_DllDendouPC_00000300(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 0xA));
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x33, 0xE);
    sub_DllDendouPC_00000308(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg1, u16 *, 2), 1);
    work.m_Name.m_00[0] = 0;
    sub_DllDendouPC_00000270(M2C_FIELD(arg0, s32 *, 4), 1, 0x35, 0xF);
}
