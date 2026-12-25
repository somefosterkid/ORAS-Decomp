//@flags: fpreg
//! DllBattle:0x0004F39C sub_DllBattle_0004F39C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "Unk_DllBattle_0004FA00.h"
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


extern "C" s32 sub_DllBattle_00000838(s32 v);
extern "C" u8 sub_DllBattle_0004F2C0(s32, int);
extern "C" s32 sub_DllBattle_0004FA00(Unk_DllBattle_PokeParam *, int, u8, Unk_DllBattle_0004FA00_Out *);
extern "C" s32 sub_DllBattle_000504E4(s32, s32);
extern "C" s32 sub_DllBattle_00050AB4(...);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(s32, s32);
extern "C" s32 sub_DllBattle_0006B618(int, s32);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" u8 sub_DllBattle_00077FC4(s32, s32, int);

extern "C" void sub_DllBattle_0004F39C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (sub_DllBattle_00071668(3) == arg1) {
        Unk_DllBattle_0004FA00_Out out;
        Unk_DllBattle_PokeParam *found = sub_DllBattle_00058C4C(arg0, arg1);
        Unk_DllBattle_PokeParam *mon = found;
        Unk_DllBattle_0004FA00_Out *po = &out;
        u8 type = mon->GetM19();
        u8 i = 0;
        do {
            if (!sub_DllBattle_0004FA00(mon, 0, i++, po)) {
                return;
            }
        } while (sub_DllBattle_000504E4(type, po->m_05) || (arg3 != 0 && sub_DllBattle_00000838(po->m_00) != arg3));
        s32 t = out.m_05;
        if (sub_DllBattle_00050AB4(arg0, t) == 0xA) {
            if (out.m_06 == 0xA || (t = sub_DllBattle_0004F2C0(arg0, out.m_06)) == 0x1F) {
                u8 u = sub_DllBattle_00077FC4(arg0, arg1, 1);
                if (u == 0xA || (t = sub_DllBattle_0004F2C0(arg0, u)) == 0x1F) {
                    t = out.m_05;
                }
            }
        }
        sub_DllBattle_0006B618(4, t);
    }
}
