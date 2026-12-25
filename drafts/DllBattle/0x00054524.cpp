//@flags: fpreg
//! DllBattle:0x00054524 sub_DllBattle_00054524
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlSlotFx.h"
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000440(s32);
extern "C" s32 sub_DllBattle_000015F0(s32, s32, int);
extern "C" s32 sub_DllBattle_00001600(s32, s32, int);
extern "C" s32 sub_DllBattle_000016B0(u8 *, s32, s32, int);
extern "C" s32 sub_DllBattle_000016E0(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_000016E8(u8 *, s32, u8, int, int);
extern "C" s32 sub_DllBattle_000016F8(u8 *, s32, u8, s32);
extern "C" s32 sub_DllBattle_00001700(u8 *, s32, u8, int);
extern "C" s32 sub_DllBattle_000582DC(u8 *, s32, s32, s32);
extern "C" s32 sub_DllBattle_0005ADD4(void *, s32);
extern "C" s32 sub_DllBattle_0009EB14(u8 *, s32);
extern "C" s32 sub_DllBattle_0009EF2C(u8 *, s32);
extern "C" s32 sub_DllBattle_0009F0CC(u8 *, s32);















extern s32 data_DllBattle_000D9924;
extern s32 data_DllBattle_000D99FC;

extern "C" void sub_DllBattle_00054524(u8 *arg0, s32 arg1) {
    u8 *arg0_s2 = arg0;
    u8 *arg0_s = arg0;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r7;
    u32 temp_r6;
    Unk_DllBattle_PokeParam *temp_r0;
    if (!(M2C_FIELD(arg0, s32 (****)(), 0x20) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    {
        temp_r0 = reinterpret_cast<Unk_DllBattle_SlotFxUser *>(arg0)->m_20->getSides()->f_DllBattle_00061A04(reinterpret_cast<Unk_DllBattle_SlotFxUser *>(arg0)->m_da);
    }
    temp_r0->GetCore();
    var_r7 = 0;
    temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), u8 *, 0);
    u32 count = temp_r0->GetMoveCount();
    if (count > temp_r6) {
        var_r7 = sub_DllBattle_0005ADD4(temp_r0, temp_r6);
    }
    temp_r8 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 4);
    s32 arg1_140 = M2C_FIELD(arg0, s32 *, 0xF4);
    sub_DllBattle_000016E0(arg0 + 4, arg1_140, M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D9924) + (temp_r8 * 0x18))), u8 *, 0xF));
    sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D9924) + (temp_r8 * 0x18))), u8 *, 0x10));
    if (var_r7 == 0) {
        sub_DllBattle_0009EB14(arg0_s, arg1);
        sub_DllBattle_000016E8(arg0_s + 4, M2C_FIELD(arg0_s, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D9924) + (temp_r8 * 0x18))), u8 *, 0x10), 1, 1);
        sub_DllBattle_00001600(M2C_FIELD(arg0_s, s32 *, 0xFC), temp_r8, 0);
    } else {
        temp_r7 = sub_DllBattle_00000440(var_r7);
        sub_DllBattle_0009F0CC(arg0, arg1);
        sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0xC), 1);
        sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x10), 1);
        sub_DllBattle_000016B0(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x14), 1);
        sub_DllBattle_000016B0(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x18), 1);
        sub_DllBattle_000016B0(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x1C), 1);
        sub_DllBattle_000016B0(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x20), 1);
        sub_DllBattle_000016E8(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), u8 *, 0x24), 1, 1);
        sub_DllBattle_00001700(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), u8 *, 0x24), 0);
        sub_DllBattle_000016F8(arg0_s2 + 4, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), u8 *, 0x24), temp_r7);
        s32 arg2_3 = temp_r7;
        sub_DllBattle_000582DC(arg0_s2, M2C_FIELD(arg0_s2, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D99FC) + (arg1 * 0x68))), s32 *, 0x20), arg2_3);
        sub_DllBattle_0009EF2C(arg0_s2, arg1);
        if (M2C_FIELD(arg0_s2, u8 *, 0xE0) == 0 || M2C_FIELD(arg0_s2, u8 *, 0xD9) != 0) {
            sub_DllBattle_000016E8(arg0_s2 + 4, M2C_FIELD(arg0_s, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D9924) + (temp_r8 * 0x18))), u8 *, 0x10), 1, 1);
            sub_DllBattle_00001600(M2C_FIELD(arg0_s, s32 *, 0xFC), temp_r8, 0);
        } else {
            sub_DllBattle_000016E8(arg0_s + 4, M2C_FIELD(arg0_s, s32 *, 0xF4), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D9924) + (temp_r8 * 0x18))), u8 *, 0xF), 1, 1);
            sub_DllBattle_000015F0(M2C_FIELD(arg0_s, s32 *, 0xFC), temp_r8, 0);
        }
    }
}
