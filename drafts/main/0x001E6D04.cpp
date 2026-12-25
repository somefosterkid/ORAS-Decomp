//@flags: fpreg
//! 0x001E6D04 sub_main_001E6D04
#include "types.h"
#include "Unk_ActorState.h"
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


extern "C" s32 sub_00126174(s32 *);
extern "C" u8 *sub_main_001129FC(u8 *, s32);
extern "C" s8 sub_main_0012FD84(s32);
extern "C" s32 sub_main_001399F0(s32 *);
extern "C" s32 sub_main_0013E928(s32 *);
extern "C" s32 sub_main_0013E9F0(s32 *);
extern "C" u8 *sub_main_0013FA78(int, s32, int);
extern "C" s32 sub_main_0014E278(...);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s8 sub_main_001532D8(s32);
extern "C" s16 sub_main_00153310(s32);
extern "C" s32 sub_main_0016AC24(s32 *);
extern "C" s32 sub_main_0017727C(s32, s32 *);
extern "C" s32 sub_main_001E3D1C(u8 *, u8 *);
extern "C" u16 sub_main_001E51C8(u8 *);
extern "C" s32 *sub_main_003AA200(int, int);
extern "C" s32 sub_main_003B63DC(u8 *, s32);
extern "C" s32 sub_main_0045B554(...);


















extern "C" void sub_main_001E6D04(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 *temp_r0;
    s32 *temp_r0_3;
    s32 temp_sl;
    s32 var_r4;
    u32 var_r0_2;
    u8 temp_r0_4;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r7;
    u8 *var_sb;
    sub_main_001399F0(&sp8);
    var_sb = 0;
    temp_r0 = sub_main_003AA200(8, 0xC);
    M2C_FIELD(arg0, s32 **, 0x18) = temp_r0;
    if (!(M2C_FIELD(arg0, u8 **, 0x7C) != 0)) {
        *temp_r0 = 0;
        sub_00126174(&sp8);
    } else {
        var_r0 = sub_main_0013FA78(0x1C, arg1, 1);
        if (var_r0 != 0) {
            var_r0 = sub_main_001129FC(var_r0, arg1);
        }
        M2C_FIELD(arg0, u8 **, 0x78) = var_r0;
        sub_main_001E3D1C(M2C_FIELD(arg0, u8 **, 0x7C), var_r0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), s32 *, 0) = 1;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), u8 *, 0xAF0) != 0) {
            var_r7 = arg0 + 0x34;
            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), u8 *, 4) = 2U;
            sub_main_0014E278(arg0 + 0x48, M2C_FIELD(arg0, u8 **, 0x7C) + 0x5F0, 0x17);
            var_r1 = arg0 + 0x34;
            {
                s32 * *g_18 = &M2C_FIELD(arg0, s32 **, 0x18);
                M2C_FIELD((*g_18), u8 **, 8) = var_r1;
                var_sb = arg0 + 0x48;
            }
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), u8 *, 0x839) != 0) {
                M2C_FIELD((M2C_FIELD(arg0, s32 **, 0x18)), u8 *, 4) = 1U;
            } else {
                M2C_FIELD((M2C_FIELD(arg0, s32 **, 0x18)), u8 *, 4) = 0U;
            }
            u8 * arg0_in = arg0;
            var_r1 = arg0_in + 0x20;
            var_r7 = var_r1;
            M2C_FIELD(M2C_FIELD(arg0_in, s32 **, 0x18), u8 **, 8) = var_r1;
        }
        sub_main_0017727C(arg2, &sp8);
        var_r0_2 = sub_main_0016AC24(&sp8) - 0x7D0;
        if (var_r0_2 > 0x7FU) {
            var_r0_2 = 0x7F;
        }
        M2C_FIELD(var_r7, u16 *, 2) = (u16) ((var_r0_2 & 0x7F) | (M2C_FIELD(var_r7, u16 *, 2) & ~0x7F));
        M2C_FIELD(var_r7, u16 *, 2) = (u16) ((0x780 & (sub_main_0013E9F0(&sp8) << 7)) | (M2C_FIELD(var_r7, u16 *, 2) & ~0x780));
        M2C_FIELD(var_r7, u16 *, 2) = (u16) ((0xF800 & (sub_main_0013E928(&sp8) << 0xB)) | (M2C_FIELD(var_r7, u16 *, 2) & ~0xF800));
        temp_r0_4 = M2C_FIELD(arg0, Unk_ActorHandle **, 0x78)->GetMemberCount();
        var_r4 = 0;
        while ((s32) temp_r0_4 > var_r4) {
            temp_sl = sub_main_003B63DC(M2C_FIELD(arg0, u8 **, 0x78), var_r4);
            M2C_FIELD((var_r7 + (var_r4 * 4)), s16 *, 4) = sub_main_00153310(temp_sl);
            M2C_FIELD((var_r7 + (var_r4 * 4)), s8 *, 6) = sub_main_001532D8(temp_sl);
            M2C_FIELD((var_r7 + (var_r4 * 4)), s8 *, 7) = sub_main_0012FD84(temp_sl);
            var_r4 += 1;
        }
        M2C_FIELD(var_r7, u16 *, 0) = sub_main_001E51C8(M2C_FIELD(arg0, u8 **, 0x7C));
        sub_main_0045B554(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x18000 + 0x1BC0, M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x18), u8 *, 4), M2C_FIELD(var_r7, u16 *, 0), &sp8, M2C_FIELD(arg0, u8 **, 0x78), var_sb);
        sub_00126174(&sp8);
        return;
    }
}
