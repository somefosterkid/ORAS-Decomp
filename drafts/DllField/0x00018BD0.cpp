//@flags: fpreg
#include "DllField/Unk_Field36.h"
//! DllField:0x00018BD0 sub_DllField_00018BD0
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


#include "Vec2f.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004320.h"
extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" void *sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000CA0(s32, s32);
extern "C" s32 sub_DllField_00000CA8(...);
extern "C" s32 sub_DllField_00000CB0(s32, Unk_F36Pair34 *, s32 *);
extern "C" s32 sub_DllField_00000CB8(s32, int);
extern "C" s32 sub_DllField_00000CC0(s32);
extern "C" s32 sub_DllField_00000CC8(s32, u8 *);
extern "C" s32 sub_DllField_00000CD0(s32);
extern "C" s32 sub_DllField_00000CD8(s32, u8 *);
extern "C" s32 sub_DllField_00000CE0(s32, u8);
extern "C" s32 sub_DllField_00000CE8(...);
extern "C" s32 sub_DllField_00000CF0(u8, int);
extern "C" s32 sub_DllField_00000CF8(...);
extern "C" s32 sub_DllField_00000D00(u8 *, u8 *, s32);
extern "C" s32 sub_DllField_0008F630(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *, Unk_F36Pair);






















extern s32 data_005F46D0;

extern "C" u8 *sub_DllField_00018BD0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 arg1_c = arg1;
    Unk_F36Pair34 sp0;
    Unk_F36Pair34 sp38;
    u8 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r6;
    bool var_r8;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 *temp_r0_5;
    u8 *var_r0;
    u8 *var_r5_2;
    {
        u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
        Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
        sub_DllField_0008F6EC(&sp0, f36p);
    }
    {
        u8 *f36o = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x10C);
        Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
        sub_DllField_00090314(&sp38, f36p);
    }
    temp_r2 = sub_DllField_00000C00(M2C_FIELD(arg0, s32 *, 0xC));
    var_r0 = M2C_FIELD(arg4, u8 **, 0x2C);
    if (!(var_r0 == 0)) {
        var_r0 = M2C_FIELD(var_r0, u8 **, 0x14);
        if (var_r0 != 0) {
            goto block_4;
        }
    }
    return var_r0;
block_4:
    if (M2C_FIELD(arg0, u8 *, 0x24) == 9) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x15);
    if (!(temp_r0 == 3)) {
        if (temp_r0 != 0) {
            return 0;
        }
    }
    if (sub_DllField_00000CA0(temp_r2, arg2) != 0) {
        return 0;
    }
    sub_DllField_00000CA8(M2C_FIELD(arg0, s32 *, 0xC), arg2, &sp0, 1);
    if (sub_DllField_00000CB0(M2C_FIELD(arg0, s32 *, 0xC), &sp0, &sp74) == 0) {
        goto block_48;
    }
    sub_DllField_0008F630(&sp0, &sp38);
    if (sub_DllField_00000CB8(sp74, 0) == 0) {
        goto block_48;
    }
    var_r8 = arg3;
    if (!(var_r8 == 0)) {
        var_r8 = 1;
    }
    var_r5 = 0;
    if (!(sub_DllField_00000CC0(sp74) != 0)) {
        if (!(sub_DllField_00000CC8(sp74, &sp70) == 0)) {
            if (sub_DllField_00000CD0(arg2) != sp70) {
                goto block_35;
            }
            goto block_27;
        }
        if (!(sub_DllField_00000CD8(sp74, &sp70) == 0)) {
            var_r0_2 = sub_DllField_00000CE0(arg2, sp70);
            if (!(var_r0_2 >= 0)) {
                var_r0_2 = 0 - var_r0_2;
            }
            if (var_r0_2 < 2) {
                goto block_35;
            }
            var_r5 = 1;
            goto block_35;
        }
        if (sub_DllField_00000CE8(sp74, &sp70) == 0) {
            goto block_35;
        }
        var_r6 = sub_DllField_00000CE0(arg2, sp70);
        sub_DllField_00000CF8(sub_DllField_00000CF0(sp70, 2), &sp0, 1);
        sub_DllField_00000CB0(M2C_FIELD(arg0, s32 *, 0xC), &sp0, &sp78);
        sub_DllField_00000CF8(sub_DllField_00000CF0(sp70, 3), &sp0, 2);
        sub_DllField_00000CB0(M2C_FIELD(arg0, s32 *, 0xC), &sp0, &sp7C);
        temp_r7 = sub_DllField_00000CE8(sp78, 0);
        temp_r0_2 = sub_DllField_00000CE8(sp7C, 0);
        if (!(temp_r7 & temp_r0_2)) {
            goto block_28;
        }
        if (!(var_r6 >= 0)) {
            var_r6 = 0 - var_r6;
        }
        if (var_r6 < 3) {
            goto block_35;
        }
    }
block_27:
    var_r5 = 1;
    goto block_35;
block_28:
    if (!(!(temp_r0_2 & ~temp_r7))) {
        if (var_r6 >= 4) {
            goto block_27;
        }
        if (var_r6 > -3) {
            goto block_35;
        }
        goto block_27;
    }
    if (!(!(temp_r7 & ~temp_r0_2))) {
        if (var_r6 >= 3) {
            goto block_27;
        }
        if (var_r6 <= -4) {
            goto block_27;
        }
    }
block_35:
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x24);
    switch (temp_r0_3) {
    default:
        if (!(temp_r0_3 == 0xC)) {
            if (temp_r0_3 == 0xB) {
                goto block_42;
            }
            break;
        }
    case 3:
    case 0:
block_42:
        if (!(var_r5 & ~var_r8)) {
            break;
        }
        temp_r6 = sub_DllField_00000C10(data_005F46D0, 0);
        temp_r0_5 = (__typeof__(temp_r0_5))(void*)new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1_c))) Unk_DllFieldEventPlayer_vtable_00004320((void*)(sub_DllField_00000C18(arg1_c)));
        var_r5_2 = temp_r0_5 ? (__typeof__(var_r5_2))temp_r0_5 : 0;
        M2C_FIELD(var_r5_2, s32 *, 0x14) = temp_r6;
        sub_DllField_00000C28(arg1_c, var_r5_2);
        u8 *arg0_s = arg0;
        sub_DllField_00000D00(var_r5_2, arg0_s, arg2);
        var_r0 = (u8 *)1;
        return var_r0;
    }
block_48:
    return 0;
}
