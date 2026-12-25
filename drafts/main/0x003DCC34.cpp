//@flags: fpreg
//! 0x003DCC34 sub_main_003DCC34
#include "types.h"
#include "Unk_Rec12_00111B94.h"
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


extern "C" s32 _Z12sub_001120ACjjjjj(...);
extern "C" u8 *_Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_0012BCA4j(...);
extern "C" s32 _Z12sub_004195F4Pvji(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" u8 *_Z16Zukan_BufferInitPvjS_(...);
extern "C" u8 *_ZN24Unk_main_vtable_005DE60CC1Ej(...);
extern "C" u8 *sub_main_00111B94(u8 *, s32 *, u8 *, s32);
extern "C" s32 sub_main_00117514(s32);
extern "C" u8 *sub_main_0011CA2C(u8 *, s32, int, int);
extern "C" s32 sub_main_0011DA70(...);
extern "C" s32 sub_main_0011DB6C(...);
extern "C" u8 *sub_main_0011EAF4(u8 *, s32, int, s32, s32, s32);
extern "C" s32 sub_main_0011FCC4(int);
extern "C" u8 *sub_main_00120D18(u8 *, s32);
extern "C" s32 sub_main_0037189C(s32, u8 *);
extern "C" s32 sub_main_00372020(s32, u8 *, u8 *, int, s32, s32, s32);
extern "C" s32 sub_main_00450C10(u8 *, int, s32);
extern "C" s32 sub_main_004C8CE0(s32, int);




















extern s32 data_00587250;
extern s32 data_0066EC78;

static __forceinline void Piece1(s32 var_r5, u8 ** count, u8 * v1_1) { _Z14Btl_Call139A34Pvjj( v1_1 , var_r5, (*count)); }
extern "C" s32 sub_main_003DCC34(u8 *arg0) {
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r5;
    u8 *temp_r1;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r0_7;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x14);
    temp_r0 = _Z12sub_0012BCA4j(0x16);
    {
        Unk_Rec12_00111B94 rec_0;
        rec_0.m_0 = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = _Z12sub_001120ACjjjjj(temp_r0, 0x110, 0x200000, 0);
        temp_r0_2 = _Z12sub_0012BCA4j(0x17);
        rec_0.m_0 = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = _Z12sub_001120ACjjjjj(temp_r0_2, 0x111, 0x800000, 0);
        var_r0 = _Z12sub_001235A8jPv(0xC, M2C_FIELD(arg0, s32 *, 0x24));
        if (var_r0 != 0) {
            var_r0 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0, M2C_FIELD(arg0, s32 *, 0x28));
        }
        M2C_FIELD(arg0, u8 **, 0x30) = var_r0;
        temp_r0_3 = sub_main_00117514(temp_r5);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0_3;
        sub_main_0037189C(temp_r0_3, M2C_FIELD(arg0, u8 **, 0x30));
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x30);
        u32 pv = *(u32 *)((u8 *)arg0 + 0x30);
        s32 f4 = M2C_FIELD(temp_r5_2, s32 *, 4);
        rec_0.m_0 = M2C_FIELD(&data_00587250, s32 *, 4);
        var_r0_2 = _Z12sub_001235A8jPv(4, f4);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_00111B94(var_r0_2, &rec_0.m_0, temp_r5_2, pv);
        }
    }
    M2C_FIELD(arg0, u8 **, 0x34) = var_r0_2;
    var_r0_3 = _Z12sub_001235A8jPv(0x78, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_0011CA2C(var_r0_3, M2C_FIELD(arg0, s32 *, 0x24), 0xE8, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x38) = var_r0_3;
    temp_r0_4 = sub_main_00372020(M2C_FIELD((arg0 + 0x30), s32 *, 4), M2C_FIELD(arg0, u8 **, 0x30), var_r0_3, 0, 1, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_4;
    temp_r0_5 = sub_main_0011DB6C(M2C_FIELD(arg0, u8 **, 0x34), temp_r0_4, 1, &data_00587250, 1, 1, &data_0066EC78, 1, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0_5;
    sub_main_0011DA70(temp_r0_5, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_r0_4 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r0_4 != 0) {
        var_r0_4 = _Z16Zukan_BufferInitPvjS_(var_r0_4, 0x100, M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, u8 **, 0x44) = var_r0_4;
    var_r0_5 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r0_5 != 0) {
        var_r0_5 = _Z16Zukan_BufferInitPvjS_(var_r0_5, 0x100, M2C_FIELD(arg0, s32 *, 0x24));
    }
    u8 * *count = &M2C_FIELD(arg0, u8 **, 0x48);
    (*count) = var_r0_5;
    var_r0_6 = _Z12sub_001235A8jPv(0x28, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r0_6 != 0) {
        temp_r0_6 = sub_main_0011FCC4(8);
        var_r0_6 = sub_main_0011EAF4(var_r0_6, temp_r0_6, 0x7E, M2C_FIELD(arg0, s32 *, 0x24), 0, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x4C) = var_r0_6;
    var_r0_7 = _Z12sub_001235A8jPv(0x28, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_00120D18(var_r0_7, M2C_FIELD(arg0, s32 *, 0x24));
    }
    M2C_FIELD(arg0, u8 **, 0x50) = var_r0_7;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x54);
    if (M2C_FIELD(temp_r1, u8 *, 4) == 0) {
        var_r5 = 3;
    } else {
        var_r5 = 2;
    }
    sub_main_00450C10(var_r0_7, 1, M2C_FIELD(temp_r1, s32 *, 8));
    Piece1(var_r5, count, M2C_FIELD(arg0, u8 **, 0x4C));
    _Z14Btl_Call13D2D8PvS_j(M2C_FIELD(arg0, u8 **, 0x50), M2C_FIELD(arg0, u8 **, 0x44), M2C_FIELD((arg0 + 0x44), s32 *, 4));
    _Z12sub_004195F4Pvji(sub_main_004C8CE0(M2C_FIELD(arg0, s32 *, 0x3C), 0), M2C_FIELD(arg0, u8 **, 0x44), -1);
    return 1;
}
