//@flags: fpreg
//! DllDendouPC:0x000007CC sub_DllDendouPC_000007CC
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_flow_000007CC_A0.h"
struct Unk_DllBattle_Obj8;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllDendouPC_000001B8(s32, s16);
extern "C" s32 sub_DllDendouPC_000001C0(...);
extern "C" s32 sub_DllDendouPC_000001C8(int, int, int, s32);
extern "C" s32 sub_DllDendouPC_000001D0(s16, s32, int, int, int);
extern "C" Unk_DllBattle_Obj8 *sub_DllDendouPC_000001D8(s32, int);
extern "C" s32 sub_DllDendouPC_000001E0(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllDendouPC_000015D8(u8 *, u8);
extern "C" s32 sub_DllDendouPC_000017C0(u8 *, int);
extern "C" s32 sub_DllDendouPC_00001DDC(...);
extern "C" u8 sub_DllDendouPC_00002C18(s32);










static __forceinline Unk_DllBattle_Obj8 * Call1(const s32 &a0, const s32 &a1) { return sub_DllDendouPC_000001D8(a0, a1); }
static __forceinline Unk_DllBattle_Obj8 * Call2(const s32 &a0, const s32 &a1) { return sub_DllDendouPC_000001D8(a0, a1); }
extern "C" s32 sub_DllDendouPC_000007CC(Unk_DllDendouPC_flow_000007CC_A0 *arg0) {
    u8 temp_r0;
    u8 **temp_r5;
    u8 **temp_r5_2;
    u8 **temp_r5_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    temp_r5 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x28);
    sub_DllDendouPC_00001DDC(M2C_FIELD(temp_r5, u8 **, 0), sub_DllDendouPC_000001B8(arg0->m_10, arg0->m_16));
    temp_r0 = sub_DllDendouPC_00002C18(M2C_FIELD(temp_r5, s32 *, 4));
    switch (( (temp_r0 - 6))) {
    case 1:
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0), s16 *, 2) = 0;
        arg0->m_20 = 7;
        s32 ret_2 = 2;
        sub_DllDendouPC_000001C0(4, 0, 8, 0);
        arg0->m_24 = 1;
        return ret_2;
    case 2:
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0), s16 *, 2) = 1;
        arg0->m_20 = 7;
        sub_DllDendouPC_000001C0(2, 0, 8, 0);
        arg0->m_24 = 1;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 2;
    case 4:
        temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x28);
        if ((s32) arg0->m_14 > 1) {
            {
                s32 val = 0x6002E;
                sub_DllDendouPC_000001C8(val, 0, -1, 0);
            }
            ((*(s16 *)&arg0->m_1a)) = 1;
            (*(s16 *)&arg0->m_18) = 0x38;
            temp_r4 = *temp_r5_2;
            {
                int k1 = 1;
                s32 arg1_2 = 0x38;
                sub_DllDendouPC_000001D0(M2C_FIELD(temp_r4, s32 *, 4), k1, arg1_2, 1, 1);
            }
            sub_DllDendouPC_000001E0(Call1(M2C_FIELD(temp_r4, s32 *, 4), 1), 0x38, 1.0f);
            return 4;
        }
        return 3;
    case 3:
        sub_DllDendouPC_000017C0(((u8 *)arg0), 1);
    case 0:
        return 3;
    case 6:
        temp_r5_3 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x28);
        if ((s32) arg0->m_14 <= 1) {
            /* Duplicate return node #18. Try simplifying control flow for better match */
            return 3;
        }
        sub_DllDendouPC_000001C8(0x6002E, 0, -1, 0);
        (*(s16 *)&arg0->m_1a) = -1;
        (*(s16 *)&arg0->m_18) = 0x39;
        temp_r4_2 = *temp_r5_3;
        {
            int k2 = 0x39;
            s32 kept = 1;
            const s32 &k = 1;
            sub_DllDendouPC_000001D0(M2C_FIELD(temp_r4_2, s32 *, 4), k, k2, 1, kept);
        }
        s32 ret_3 = 4;
        sub_DllDendouPC_000001E0(Call2(M2C_FIELD(temp_r4_2, s32 *, 4), 1), 0x39, 1.0f);
        return ret_3;
    case 5:
        sub_DllDendouPC_000017C0(((u8 *)arg0), -1);
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return 3;
    case 7:
        sub_DllDendouPC_000001C8(0x60001, 0, -1, 0);
        return sub_DllDendouPC_000015D8(((u8 *)arg0), M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), u8 *, 0xB2));
    default:
        return sub_DllDendouPC_000015D8(((u8 *)arg0), temp_r0);
    }
}
