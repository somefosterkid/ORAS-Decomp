//@flags: fpregNoai
//! DllBattle:0x000317C8 sub_DllBattle_000317C8
#include "types.h"
#include "DllBattle/Unk_DllBattle_317C8.h"
#include "DllBattle/Unk_DllBattle_PosLookup.h"

// kept for its caller
extern "C" const u8 data_DllBattle_000DB25B[];
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline u8 GetSide(u32 id) {
    for (u8 i = 0; i < 4; i++) {
        u8 first = data_DllBattle_000DB25B[i];
        u8 last = first + 5;
        if (id >= first && id <= last) {
            return i;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static __forceinline s32 FindMember(const Unk_DllBattle_PosParty &party, u32 id) {
    for (u32 i = 0; i < party.m_count; i++) {
        if (party.get(i)->m_19 == id) {
            return i;
        }
    }
    return -1;
}

static __forceinline u8 FindPos(const Unk_DllBattle_PosOrder *order, u8 n, u8 side) {
    for (u8 j = 0; j < 10; j++) {
        if (order->m_7ec[j] == side) {
            if (n == 0) {
                return j;
            }
            n--;
        }
    }
    return 10;
}

extern "C" u8 sub_DllBattle_0007969C(const Unk_DllBattle_PosOrder *order, const Unk_DllBattle_PosPartyTable *table, u32 id) {
    u8 side = GetSide(id);
    s32 index = FindMember(table->m_party[side], id);
    if (index >= 0) {
        u8 pos = FindPos(order, index, side);
        if (pos != 10) {
            return pos;
        }
    }
    return 10;
}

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


extern "C" s32 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" s32 sub_DllBattle_00000BE0(s32, u16, int);
extern "C" s32 sub_DllBattle_00000C28(s32);
extern "C" s32 sub_DllBattle_00000C30(s32, int, s32);
extern "C" s32 sub_DllBattle_0002F778(s32, u8 *, u8 *, u8 *, s32, u8 *, u8 *);
extern "C" u32 sub_DllBattle_0006D004(...);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u8 *sub_DllBattle_00076BF0(s32, u8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);









extern "C" s32 sub_DllBattle_000317C8(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s8 *arg4, u8 *arg5) {
    Unk_DllBattle_317C8_Result *arg5_t = (Unk_DllBattle_317C8_Result *)arg5;
    s32 sp0;
    u8 *sp4;
    u8 *sp8;
    s32 spC;
    u8 sp10;
    u8 sp14;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 var_r0;
    s32 var_r2;
    s32 var_sb;
    s8 var_r0_2;
    s8 var_r1;
    u32 temp_r0;
    u8 var_r4;
    u8 var_r8;
    u8 *temp_r0_2;
    u8 *var_r5;
    var_r5 = 0;
    var_r8 = 0xA;
    *arg4 = 0;
    {
        u8 *at_0 = &M2C_FIELD(arg5, u8 *, 0);
        *at_0 = 0xAU;
    }
    M2C_FIELD(arg5, s8 *, 1) = 0;
    arg5_t->m_2 = false;
    temp_r0 = sub_DllBattle_0006D004(M2C_FIELD(arg1, u8 **, 4), _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(M2C_FIELD(arg1, u8 **, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, u8 *, 0x19)) | 0x600, &sp0);
    var_r4 = 0;
    if (temp_r0 != 0) {
        for (;;) {
            temp_r0_2 = sub_DllBattle_00076BF0(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(((u8 *)&sp0 + var_r4), u8 *, 0));
            var_r5 = temp_r0_2;
            if (sub_DllBattle_0007A934(temp_r0_2, 0xD) == 0) {
                var_r4 += 1;
                if ((u32) var_r4 >= temp_r0) {
                } else {
                    continue;
                }
            } else {
                var_r8 = M2C_FIELD(((u8 *)&sp0 + var_r4), u8 *, 0);
            }
            break;
        }
    }
    if (!(*M2C_FIELD(M2C_FIELD(arg1, u8 **, 4), u8 **, 0x10) != 0)) {
        if (var_r8 == 0xA) {
            *arg4 = 1;
        }
        temp_r0_3 = sub_DllBattle_0002F778(arg0, arg1, arg2, var_r5, arg3, &sp10, &sp14);
        temp_r0_3_c = temp_r0_3;
        if (temp_r0_3_c == 0) {
            var_sb = 0;
        } else {
            M2C_FIELD(arg1, s8 *, 0x18) = 6;
            M2C_FIELD(arg1, u8 *, 0x108E) = var_r8;
            var_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 4), u8 **, 0x10), s32 *, 0x84);
            if (var_r0 != 0) {
                var_r0 = sub_DllBattle_00000BE0(var_r0, M2C_FIELD(var_r5, u16 *, 0xC), 0);
            }
            var_sb = var_r0 ^ 1;
            var_r2 = sub_DllBattle_00000C28(arg3);
            if (var_r2 == 0) {
                var_r2 = 4;
            }
            sub_DllBattle_00000C30(M2C_FIELD(var_r5, s32 *, 0), 8, var_r2);
        }
        sp8 = (u8 *) sp14;
        spC = arg3;
        sp0 = temp_r0_3_c;
        sp4 = (u8 *) (var_sb);
        sub_DllBattle_00071F78(M2C_FIELD(arg1, s32 *, 0xC), 0x4F, var_r8, (s32) sp10);
        if (temp_r0_3_c != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_sb != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(arg5, u8 *, 0) = var_r8;
        M2C_FIELD(arg5, s8 *, 1) = var_r0_2;
        M2C_FIELD(arg5, s8 *, 2) = var_r1;
        *arg4 = 1;
        if (temp_r0_3_c != 0) {
            return 1;
        }
        return 0;
    }
    if (var_r8 != 0xA) {
        sub_DllBattle_00071F78(M2C_FIELD(arg1, s32 *, 0xC), 0x51, var_r8, arg3);
    }
    return 0;
}
