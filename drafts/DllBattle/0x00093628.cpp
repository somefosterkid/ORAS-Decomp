//! DllBattle:0x00093628 sub_DllBattle_00093628
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_00000188(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A0(s32, int, s32);
extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_00000A00(void *, s32);
extern "C" s32 sub_DllBattle_000015E8(u8 *, s32, int);
extern "C" s32 sub_DllBattle_000015F8(u8 *, s32, int);
extern "C" s32 sub_DllBattle_00001618(u8 *, int);
extern "C" s32 sub_DllBattle_00001658(u8 *, s32, int, s32);
extern "C" s32 sub_DllBattle_000016B8(u8 *, s32, int, s32, int);
extern "C" s32 sub_DllBattle_00001780(void *);
extern "C" s32 sub_DllBattle_0005795C(u8 *, int, void *);













extern u8 data_DllBattle_00104AC8[];
//! DllBattle:0x00093628 sub_DllBattle_00093628
extern "C" void sub_DllBattle_000015F0(void *, s32, s32);
extern "C" void sub_DllBattle_00001600(void *, s32, s32);
extern "C" void sub_DllBattle_00093628(u8 *arg0, u8 *arg1) {
    s32 *temp_r2;
    Unk_DllBattle_PokeParam *temp_r5_3;
    s32 *temp_r5_4;
    s32 *temp_r5_4_c;
    s32 *temp_r5_5;
    s32 *temp_r5_5_c;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r7;
    s32 temp_r7_2;
    Unk_main_vtable_005DE89C *temp_r8_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 temp_r8;
    
    temp_r2 = M2C_FIELD(arg1, s32 **, 4);
    s32 blk0 = M2C_FIELD(arg1, s32 *, 0);
    s32 blk1 = M2C_FIELD(arg1, s32 *, 4);
    s32 blk2 = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 **, 0xE0) = (s32 *) M2C_FIELD(arg1, s32 **, 0xC);
    {
        s32 *at = &M2C_FIELD(arg0, s32 *, 0xD4);
        *at = blk0;
    }
    temp_sl = *temp_r2;
    M2C_FIELD((arg0 + 0xD4), s32 *, 4) = blk1;
    
    M2C_FIELD((arg0 + 0xD4), s32 *, 8) = blk2;
    temp_r5_2 = M2C_FIELD((u8 *)data_DllBattle_00104AC8, s32 *, 4);
    temp_r5_2_c = temp_r5_2;
    u8 * arg0_in = arg0;
    temp_sb = sub_DllBattle_00001618(arg0_in + 4, 0);
    temp_r8 = sub_DllBattle_00001618(arg0 + 4, 1);
    temp_r7 = M2C_FIELD((u8 *)data_DllBattle_00104AC8, s32 *, 8);
    sub_DllBattle_00000188(temp_r5_2_c, 0x3F, temp_sb);
    s32 temp_sl_t83 = temp_sl;
    sub_DllBattle_000001A0(temp_r7, 0, temp_sl_t83);
    sub_DllBattle_000001A8(temp_r7, temp_r8, temp_sb);
    sub_DllBattle_00001658(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 0x2F, temp_r8);
    temp_r5_3 = M2C_FIELD(arg0, Unk_DllBattle_PokeParam **, 0xD8);
    temp_r8_2 = temp_r5_3->GetCore();
    temp_r0 = sub_DllBattle_00001618(arg0 + 4, 0);
    sub_DllBattle_00000A00(temp_r8_2, temp_r0);
    sub_DllBattle_00001658(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 4, temp_r0);
    temp_r7_2 = M2C_FIELD((u8 *)data_DllBattle_00104AC8, s32 *, 4);
    temp_r0_2 = sub_DllBattle_00001780(temp_r8_2);
    if (temp_r0_2 == 0) {
        sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 6, temp_r7_2, 9);
        sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 6);
    } else {
        if (temp_r0_2 == 1) {
            sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 6, temp_r7_2, 0xA);
            sub_DllBattle_000015F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 6);
        } else {
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 6);
        }
    }
    sub_DllBattle_0005795C(arg0, 0, temp_r5_3);
    temp_r5_4 = M2C_FIELD(arg0, s32 **, 0xDC);
    temp_r5_4_c = temp_r5_4;
    s32 v_4 = M2C_FIELD((u8 *)data_DllBattle_00104AC8, s32 *, 4);
    sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 0x3F, v_4, 0x4E);
    if (temp_r5_4_c != 0) {
        sub_DllBattle_0005795C(arg0, 1, temp_r5_4_c);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xF0), 0, 1);
    } else {
        sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xF0), 0, 1);
    }
    temp_r5_5 = M2C_FIELD(arg0, s32 **, 0xE0);
    temp_r5_5_c = temp_r5_5;
    s32 arg3_176 = M2C_FIELD((u8 *)data_DllBattle_00104AC8, s32 *, 4);
    sub_DllBattle_000016B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), 0x3D, arg3_176, 0x4D);
    if (temp_r5_5_c != 0) {
        sub_DllBattle_0005795C(arg0, 2, temp_r5_5_c);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD5) != 0) {
        sub_DllBattle_000015F0(M2C_FIELD(arg0, void **, 0xF0), 1, 1);
        return;
    }
    sub_DllBattle_00001600(M2C_FIELD(arg0, void **, 0xF0), 1, 1);
}
