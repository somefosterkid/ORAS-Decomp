//@flags: O2
//! DllSangoZukan:0x0001CA94 sub_DllSangoZukan_0001CA94
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_000002F8(s32, int);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000328(...);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_000003E0(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000850(s32, int);
extern "C" s32 sub_DllSangoZukan_000197CC(u8 *, int);








extern "C" void sub_DllSangoZukan_0001CA94(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;

    s32 zero = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30C);
    switch (temp_r0) {                              /* irregular */
    case 3:
        if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x2A8), 0) != 0) {
            temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x2A8), 0xBA);
            M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
            { s32 *rt_0 = &M2C_FIELD(arg0, s32 *, 0x308); rt_0[0] = 3; rt_0[1] = zero; rt_0[2] = zero; }
        }
        return;
    case 0:
        sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40), 0);
        sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x2A8), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
        return;
    case 1:
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40);
        sub_DllSangoZukan_00000320(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 1);
        sub_DllSangoZukan_00000850(M2C_FIELD(temp_r5, s32 *, 0x40), 0);
        sub_DllSangoZukan_00000328(M2C_FIELD(temp_r5, s32 *, 0x40), 0);
        sub_DllSangoZukan_000003E0(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, -1.0f);
        sub_DllSangoZukan_00000330(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x40), 0, 1);
        M2C_FIELD(temp_r5, s32 *, 0x60) = 2;
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
        return;
    case 2:
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40);
        temp_r1 = M2C_FIELD(temp_r0_3, s32 *, 0x60);
        if ((temp_r1 == 0) || (temp_r1 == 3)) {
            temp_r0_4 = sub_DllSangoZukan_000002E0(M2C_FIELD(temp_r0_3, void **, 0x40), 0);
            s8 *count = &M2C_FIELD(temp_r0_4, s8 *, 0xB7);
            (*count) = (u8) ((*count) & 0xFE);
            sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x2A8), 0, 1);
            M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
            return;
        }
        break;
    }
}
