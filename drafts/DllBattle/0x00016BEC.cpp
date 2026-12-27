//! DllBattle:0x00016BEC sub_DllBattle_00016BEC
#include "types.h"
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000758(...);
extern "C" s32 sub_DllBattle_00076784(u8 *, int);
extern "C" u32 sub_DllBattle_00079794(u8 *);
extern "C" s32 sub_DllBattle_0007A770(u8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);






#include "DllBattle/Unk_DllBattle_00076784.h"
#include "DllBattle/Unk_DllBattle_flow_00015180_A0.h"
#include "Unk_main_vtable_005DF560.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_DllBattle_000010D6;
extern int data_DllBattle_000046D8;
extern int data_DllBattle_000046DA;
extern int data_DllBattle_000046DC;
extern int data_DllBattle_000046DE;
extern int data_DllBattle_000046E2;

// bounds-checked slot lookup: pointer table at the start of the list, count byte at +0x18
static inline u8 *sub_DllBattle_00016BEC_GetAt(u8 *list, u8 idx) {
    if (M2C_FIELD(list, u8 *, 0x18) > idx) {
        return M2C_FIELD(list, u8 **, idx * 4);
    }
    return 0;
}

static __forceinline u8 * Step1(u8 *temp_sl, u32 &sum, u8 *tbl, u32 j) {
    u8 *temp_r5;
    do {
        if (sub_DllBattle_0007A770((u8) j) == 0) {
            sum += M2C_FIELD(tbl + j, u8 *, 0xDC);
        }
        j += 1;
    } while (j < 0x18U);
    temp_r5 = temp_sl + 0x20;
    return temp_r5;
}
extern "C" void sub_DllBattle_00016BEC(u8 *arg0) {
    u8 * h1 = arg0;
    bool temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_5_c;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_fp;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r8;
    u8 *p = M2C_FIELD(h1, u8 **, 0x10);
    u8 * h0 = arg0;
    u8 * h3 = arg0;
    if ((M2C_FIELD(p, u8 *, 0x48) == 0) && (temp_r0 = M2C_FIELD(arg0, u8 **, 0x820), (temp_r0 != 0)) && (temp_r8 = M2C_FIELD(temp_r0, u8 **, 0x4C), (temp_r8 != 0))) {
        var_fp = 0;
        {
            u8 *temp_sl = arg0 + 0x400;
            s32 h2 = M2C_FIELD(temp_r8, s32 *, 0x14);
            u8 * temp_sl_self = temp_sl;
            u8 *temp_r6 = arg0 + 0x400 + 0x2C;
            p += 0x138;
            M2C_FIELD(p, s32 *, 0) = ((s32) (u16) h2);
            {
                s32 arg1_4 = 0x10B6;
                M2C_FIELD(p, s16 *, 6) = (s16) M2C_FIELD(temp_r8, u8 *, arg1_4);
            }
            u8 * h5 = temp_r8 + 0x4400;
            temp_r0_2 = h5;
            temp_r0_3 = temp_r0_2 + 0x268;
            M2C_FIELD(p, u16 *, 8) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0x0);
            M2C_FIELD(p, u16 *, 0xA) = (u16) M2C_FIELD(temp_r0_3, u16 *, 2);
            M2C_FIELD(p, u16 *, 0xC) = (u16) M2C_FIELD(temp_r0_3, u16 *, 4);
            M2C_FIELD(p, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0_3, u16 *, 6);
            M2C_FIELD(p, u16 *, 0x10) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0xA);
            if (M2C_FIELD(M2C_FIELD(h3, u8 **, 0x10), u8 *, 0x11C) == 1) {
                M2C_FIELD(p, s16 *, 0x12) = 1;
            }
            u8 count = M2C_FIELD(h0, u8 *, 0x444);
            for (u32 i = 0; i < count; i++) {
                u8 *mon = sub_DllBattle_00016BEC_GetAt(temp_r6, (u8) i);
                u8 * h4 = mon;
                M2C_FIELD(p, u16 *, 0x18) = (u16) (M2C_FIELD(h4, u8 *, 0x156) + M2C_FIELD(p, u16 *, 0x18));
                M2C_FIELD(p, u16 *, 4) = (u16) (sub_DllBattle_0007A934(mon, 0xD) + M2C_FIELD(p, u16 *, 4));
            }
            u32 sum = 0;
            u8 *tbl = temp_r8 + 0xC00 + 0xA4;
            u32 j = 0;
            temp_r5 = Step1(temp_sl, sum, tbl, j);
            M2C_FIELD(p, u16 *, 0x16) = (u16) sum;
            {
                u32 rc = sub_DllBattle_00079794(temp_r5);
                temp_r0_4 = (u8)rc;
            }
            temp_r1 = M2C_FIELD(temp_r5, u8 *, 0x18);
            if ((u32) temp_r1 >= temp_r0_4) {
                var_r0_2 = (u8)(temp_r1 - temp_r0_4);
            } else {
                sub_DllBattle_000003A8(0, 0, 0);
                var_r0_2 = var_fp;
            }
            M2C_FIELD(p, u16 *, 0x14) = (u16) var_r0_2;
            if (sub_DllBattle_00076784(arg0, 3) != 0) {
                temp_r5_2 = temp_sl_self + 0x58;
                {
                    temp_r0_5 = sub_DllBattle_00079794(temp_r5_2);
                    temp_r0_5_c = temp_r0_5;
                    temp_r1_2 = M2C_FIELD(temp_r5_2, u8 *, 0x18);
                    if (temp_r0_5_c <= (u32) temp_r1_2) {
                        var_fp = temp_r1_2 - temp_r0_5_c;
                    } else {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    M2C_FIELD(p, u16 *, 0x14) = (u16) (M2C_FIELD(p, u16 *, 0x14) + var_fp);
                }
            }
        }
        u8 *q = M2C_FIELD(arg0, u8 **, 0x10);
        u16 arg_a = M2C_FIELD(p, u16 *, 0xA);
        if (M2C_FIELD(q, u8 *, 0x4B) != 1) {
            s32 *ptr0 = M2C_FIELD(q, s32 **, 0x7C);
            sub_DllBattle_00000758(*ptr0 + 0x1C800 + 0xD4, 0x46, arg_a);
        }
    }
}
