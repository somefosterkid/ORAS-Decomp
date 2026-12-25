//@flags: fpreg
//! DllBattle:0x0008C480 sub_DllBattle_0008C480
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


extern "C" s32 sub_DllBattle_000001E8(int, s32);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(...);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_0005BA64(u8 *, int);
extern "C" s32 sub_DllBattle_00061554(s32, s32, s32, s32, s32);
extern "C" u8 **sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(...);








extern s32 sub_DllBattle_00086970;

//! DllBattle:0x0008C480 sub_DllBattle_0008C480
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E6178.h"
#include "Unk_Rec12_DllBattle_00000578.h"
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
extern "C" Unk_DllBattle_vtable_000E6178 * _ZnwjP13Unk_main_Heap(...);
static __forceinline s32 Step1(int kHeld40, s32 &sp4, s32 temp_fp, s32 temp_sb) {
    s32 var_r0;
    var_r0 = sub_DllBattle_000001E8(kHeld40, temp_fp);
                if (var_r0 != 0) {
                    var_r0 = sub_DllBattle_00061554(var_r0, M2C_FIELD(&sp4, s32 *, 0), M2C_FIELD(&sp4, s32 *, 4), temp_sb, temp_fp);
                }
    return var_r0;
}
extern "C" void sub_DllBattle_0008C480(s32 arg0, u8 *arg1, u8 *arg2) {
    int kHeld40;
    int n;
    u8 *arg1_c = arg1;
    s32 sp4;
    f32 *sp8;
    Unk_Rec12_DllBattle_00000578 rec_C;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 temp_fp;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;
    u8 **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r5;
    u8 *temp_r8;
    temp_sb = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg2, s32 *, 4);
    sub_DllBattle_00000578(arg0, (s32 *)&rec_C, 1);
    var_r7 = 1;
    if (rec_C.m_0 != 1) {
        n = 0;
    } else {
        var_r7 = sub_DllBattle_0005BA64(arg1_c, 0);
        var_r4 = 0;
        if ((s32)((u32)((s32)((s64) var_r7))) <= (s32)((u32)((s32)0))) {
            return;
        }
        kHeld40 = 0x40;
    }
    do {
        u8* a_15 = arg1_c;
        temp_r0 = sub_DllBattle_00074614(arg1_c, sub_DllBattle_0007466C(a_15, rec_C.m_0, var_r4, 0));
        if ((temp_r0 != 0) && (M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x98)(temp_r0) != 0)) {
            if (!(temp_sb != 0)) {
                M2C_FIELD(*temp_r0, s32 (**)(u8 **, f32, f32, f32), 0x1C)(temp_r0, 0.0f, 0.0f, 0.0f);
            } else {
                sp10 = 0.0f;
                sp14 = 0.0f;
                sp18 = 0.0f;
                temp_r8 = M2C_FIELD(arg1_c, u8 **, 0x194);
                sp4 = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x14)(temp_r0);
                sp8 = &sp10;
                s32* p_sub_DllBattle_0008697074 = &sub_DllBattle_00086970;
                {
                    int k0 = 0xC;
                    int k1 = 0xA;
                    temp_r0_2 = sub_DllBattle_00000CB0(temp_r8 + 4, &(*p_sub_DllBattle_0008697074), k0, k1);
                }
                temp_r0_2_c = temp_r0_2;
                if (temp_r0_2_c != 0) {
                } else {
                    sub_DllBattle_000003B8(0, 0, 0);
                }
                M2C_FIELD(temp_r8, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r8, s32 *, 0x3C) + 1);
                temp_r5 = M2C_FIELD(temp_r0_2_c, u8 **, 0x10);
                temp_fp = M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0), s32 *, 0x1C);
                M2C_FIELD(temp_r5, u8 **, 0) = temp_r8;
                var_r0 = Step1(kHeld40, sp4, temp_fp, temp_sb);
                M2C_FIELD(temp_r5, s32 *, 4) = var_r0;
                M2C_FIELD((temp_r5 + 4), u8 ***, 4) = temp_r0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < var_r7);
}
