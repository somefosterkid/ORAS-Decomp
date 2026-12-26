//@flags: fpreg
//! DllBattle:0x000C0648 sub_DllBattle_000C0648
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Btl_Rec38.h"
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


extern "C" s32 sub_DllBattle_00050374(int, void *, u8 *, s32);
extern "C" s32 sub_DllBattle_00051108(Btl_Rec38 *);
extern "C" s32 sub_DllBattle_000511D8(u8 *, s8);
extern "C" s32 sub_DllBattle_00051210(u8 *, int, int);
extern "C" Btl_Rec38 *sub_DllBattle_000512AC(Btl_Rec38 *);
extern "C" Btl_Rec38 *sub_DllBattle_000512FC(int, u8);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(s32, s8);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s8);
extern "C" s32 sub_DllBattle_00071668(int);










//! DllBattle:0x000C0648 sub_DllBattle_000C0648
static __forceinline void RemoveRecs(Btl_Rec38 *item, Unk_DllBattle_PokeParam *mon) {
    u16 id = item->GetM38();
    u8 who = mon->GetM19();
    Btl_Rec38 *rec = sub_DllBattle_000512FC(0, who);
    while (rec != 0) {
        if (rec->GetM38() == id) {
            sub_DllBattle_00051108(rec);
            rec = sub_DllBattle_000512FC(0, who);
        } else {
            rec = sub_DllBattle_000512AC(rec);
        }
    }
}

static __forceinline void ShowEnd(s32 arg1, s8 arg2, Unk_DllBattle_PokeParam *mon, s32 kind) {
    u8 *action = (u8 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
    M2C_FIELD(action, s16 *, 4) = kind;
    sub_DllBattle_00050374(kind, mon, action + 8, kind);
    M2C_FIELD(action, s8 *, 0xF) = arg2;
    M2C_FIELD(action, s8 *, 0xD) = 1;
    sub_DllBattle_00051210(action + 0x14, 2, 0x168);
    sub_DllBattle_000511D8(action + 0x14, arg2);
    sub_DllBattle_0006D88C(arg1, action);
}

static inline void TwinHeld(s32 arg1, Btl_Rec38 * arg0, s8 arg2, u8 * arg3, int kHeld)
{
    if (sub_DllBattle_00071668(kHeld) == arg2) {
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(arg1, arg2);
        if (M2C_FIELD(arg3, s32 *, 0x18) != 0) {
            s32 left = M2C_FIELD(arg3, s32 *, 0);
            bool shown = false;
            if (left != 0) {
                M2C_FIELD(arg3, s32 *, 0) = left - 1;
            }
            if (sub_DllBattle_00071668(0x53) == 0) {
                u8 *action = (u8 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
                M2C_FIELD(action, s8 *, 4) = 0x19;
                M2C_FIELD(action, s8 *, 5) = arg2;
                M2C_FIELD(action, s8 *, 0x11) = 1;
                sub_DllBattle_0006D88C(arg1, action);
                shown = true;
            }
            if (M2C_FIELD(arg3, s32 *, 0) == 0) {
                ShowEnd(arg1, arg2, mon, 6);
                shown = true;
            }
            if (!shown) {
                return;
            }
            RemoveRecs(arg0, mon);
        }
    }
}

extern "C" void sub_DllBattle_000C0648(Btl_Rec38 *arg0, s32 arg1, s8 arg2, u8 *arg3) {
    u8 * arg4_3 = arg3;
    TwinHeld(arg1, arg0, arg2, arg4_3, 2);
}
