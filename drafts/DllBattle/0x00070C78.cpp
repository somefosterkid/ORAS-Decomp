//! DllBattle:0x00070C78 sub_DllBattle_00070C78
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" s32 sub_DllBattle_00000420(int, u16);
extern "C" s32 sub_DllBattle_0006DDDC(u8 *, Unk_DllBattle_struct_00005E64_A1 *, s32, int);
extern "C" s32 sub_DllBattle_000715CC(s32);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(u32);
extern "C" s32 sub_DllBattle_00075DB4(Unk_DllBattle_struct_00005E64_A1 *self, u32);
extern "C" s32 sub_DllBattle_0007A770(...);
extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_struct_00005E64_A1 *self, u32);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_struct_00005E64_A1 *self, u32);
extern "C" Unk_DllBattle_NodeMgr data_DllBattle_001092B0;









static s32 sub_DllBattle_00070C78_body(u8 *arg0, Unk_DllBattle_struct_00005E64_A1 *arg1, s32 arg2, s32 k0) {
    u8 *arg0_c;
    Unk_DllBattle_struct_00005E64_A1 *arg1_c;
    u8 *temp_r0_3_20;
    Unk_DllBattle_struct_00005E64_A1 *temp_r8;
    s32 temp_r0_2;
    s32 var_r5;
    u16 temp_r1;
    u16 temp_r6;
    u32 temp_r0;
    u32 temp_r6_2;
    u8 *temp_r0_3;
    if (*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10) != 0) {
        var_r5 = 1;
    } else {
        arg0_c = arg0;
        if (sub_DllBattle_00075DB4(arg1, 7U) != 0) {
            var_r5 = 1;
        } else {
            arg1_c = arg1;
            temp_r0 = sub_DllBattle_0007A934(arg1_c, 0xDU);
            if (temp_r0 == 0) {
                var_r5 = 0;
            } else {
                sub_DllBattle_000718D0(temp_r0);
                sub_DllBattle_0007180C(2, arg1->m_19);
                const s32 &k = 0x53;
                const s32 &k_2 = 0;
                sub_DllBattle_00071748(k, k_2);
                sub_DllBattle_000716F0(arg0, 0xB);
                temp_r0_2 = sub_DllBattle_00071668(0x53);
                if (temp_r0_2 != 0) {
                    var_r5 = 1;
                } else {
                    var_r5 = 0;
                }
                sub_DllBattle_000715CC(temp_r0_2);
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 4), u8 *, 0x815) == sub_DllBattle_0007A770(arg1->m_19) && var_r5 == 0 && arg2 == 0) {
            temp_r0_3 = M2C_FIELD(arg0_c, u8 **, 8);
            temp_r0_3_20 = temp_r0_3 + 0x20;
            if (!(!IsIndexValid(0, (u32) M2C_FIELD((temp_r0_3_20), u8 *, 0x18)))) {
                temp_r8 = M2C_FIELD(temp_r0_3_20, Unk_DllBattle_struct_00005E64_A1 **, 0x0);
                if (temp_r8 != 0) {
                    temp_r6 = (u16) sub_DllBattle_0007A8BC(arg1, 0xCU);
                    temp_r1 = (u16) sub_DllBattle_0007A8BC(temp_r8, 0xCU);
                    if (!((u32) temp_r6 > (u32) temp_r1)) {
                        temp_r6_2 = ((s32) (sub_DllBattle_00000420(temp_r6 << 0xC, temp_r1) << 7) >> 0xC) + (M2C_FIELD(arg0_c, u8 *, 0x108F) * 0x1E);
                        if (!(temp_r6_2 > sub_DllBattle_000003E0((u8 *) data_DllBattle_001092B0.m_54, 0x100U))) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    Unk_DllBattle_struct_00005E64_A1 *arg1_s = arg1;
    return sub_DllBattle_0006DDDC(arg0_c, arg1_s, var_r5, 0);
}

extern "C" s32 sub_DllBattle_00070C78(Unk_DllBattle_struct_00005E64_A1 * arg1, s32 arg2, u8 * arg0) {
    return sub_DllBattle_00070C78_body(arg0, arg1, arg2, 0);
}
