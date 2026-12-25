//@flags: fpreg
//! DllBattle:0x0002E14C sub_DllBattle_0002E14C
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DD6F8.h"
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

extern "C" u8 data_DllBattle_00109364[];
extern "C" u8 data_DllBattle_001093C0[];
extern "C" u8 data_DllBattle_00109A4C[];
extern "C" u8 data_DllBattle_00109A70[];
extern "C" u8 data_DllBattle_000E34E4[];

extern "C" u8 *sub_DllBattle_00000190(void);
extern "C" s32 sub_DllBattle_000004E0(s32 a0, u32 a1);
extern "C" s32 sub_DllBattle_00000500(s32 a0, u32 a1, u32 a2);
extern "C" s32 sub_DllBattle_00000518(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000548(void *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5, void *a6, s32 a7, s32 a8, s32 a9);
extern "C" s32 sub_DllBattle_00000550(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000998(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_000009A0(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBattle_00000B60(void *a0);
extern "C" void sub_DllBattle_00000B68(void *a0);
extern "C" u32 sub_DllBattle_00000B70(void *mgr, void *part, Unk_main_vtable_005DD6F8 *arc, u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000B78(void *mgr, u32 handle, u32 size);
extern "C" u8 *sub_DllBattle_00000B80(u8 *p);
extern "C" void *sub_DllBattle_00000B88(void *obj, Unk_main_Heap *heap, u32 val, u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000B90(void *obj, void *heap, u32 a, u32 b, u8 *c, u32 d);
extern "C" void sub_DllBattle_00000B98(void *obj, u32 a, u32 b, u32 c, u32 d);
extern "C" void *_ZnwjP13Unk_main_Heap(u32 size, Unk_main_Heap *heap);

extern "C" void sub_DllBattle_0002E14C(u8 *arg0, u8 *arg1, void *arg2, Unk_main_Heap *arg3, u32 arg4, void *arg5, s32 arg6, s32 arg7) {
    s32 arg6_c = arg6;
    u8 * arg1_l = arg1;
    u8 *arg1_l_s = arg1_l;
    Unk_main_Heap * arg3_in = arg3;
    s32 arg6_in = arg6_c;
    if (!(M2C_FIELD(data_DllBattle_00109364, s32 *, 0x60) & 1) && sub_DllBattle_00000B60(&M2C_FIELD(data_DllBattle_00109364, u8 *, 0x60)) != 0) {
        M2C_FIELD(data_DllBattle_00109A4C, Vec3 *, 0).Set(0.0f, -1000.0f, 0.0f);
        M2C_FIELD(data_DllBattle_00109A4C, f32 *, 0xC) = 1.0f;
        M2C_FIELD(data_DllBattle_00109A4C, f32 *, 0x10) = 1.0f;
        M2C_FIELD(data_DllBattle_00109A4C, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllBattle_00000B68(&M2C_FIELD(data_DllBattle_00109364, u8 *, 0x60));
    }
    if (!(M2C_FIELD(data_DllBattle_00109364, s32 *, 0x5C) & 1) && sub_DllBattle_00000B60(data_DllBattle_001093C0) != 0) {
        M2C_FIELD(data_DllBattle_00109A70, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        {
            f32 *g_c = &M2C_FIELD(data_DllBattle_00109A70, f32 *, 0xC);
            g_c[0] = 1.0f;
            g_c[1] = 1.0f;
            M2C_FIELD(data_DllBattle_00109A70, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
            sub_DllBattle_00000B68(data_DllBattle_001093C0);
        }
    }
    u8 *var_r6 = data_DllBattle_00109A4C;
    if (arg7 != 0) {
        var_r6 = var_r6 + 0x24;
    }
    Unk_main_vtable_005DD6F8 sp18(arg3_in, 5, 1);
    u32 b70 = sub_DllBattle_00000B70(arg2, arg5, &sp18, 0x13, 1, 0);
    M2C_FIELD(arg0, u32 *, 8) = b70;
    sub_DllBattle_00000B78(arg2, b70, 0x10000);
    s32 r548 = sub_DllBattle_00000548(arg2, (s32)M2C_FIELD(arg0, u32 *, 8), 4, data_DllBattle_000E34E4, 4, 4, var_r6, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 4) = r548;
    sub_DllBattle_00000550(r548, 0);
    u8 *slot = M2C_FIELD(sub_DllBattle_00000190(), u8 **, 0x1C);
    u8 *base = M2C_FIELD(slot, u8 **, 0);
    u8 *temp = base + 0x14C00 + 0x368;
    u8 *var_r6_2;
    if (arg6_in != 0) {
        var_r6_2 = 0;
    } else {
        {
            u8 * rc = sub_DllBattle_00000B80(temp);
            var_r6_2 = rc;
        }
    }
    void *obj = _ZnwjP13Unk_main_Heap(0xC, arg3_in);
    if (obj != 0) {
        u32 arg4_in = arg4;
        obj = sub_DllBattle_00000B88(obj, arg3_in, arg4_in, 0x4E20, 1, 0);
    }
    M2C_FIELD(arg0, void **, 0xC) = obj;
    sub_DllBattle_00000B90(obj, arg3_in, 0, 5, var_r6_2 + 0x15, 0);
    s32 r518 = sub_DllBattle_00000518(M2C_FIELD(arg0, s32 *, 4), 0);
    sub_DllBattle_00000B98(M2C_FIELD(arg0, void **, 0xC), 0, (u32)r518, 0, 0);
    if (arg1_l_s != 0) {
        s32 temp_r6 = M2C_FIELD(arg1_l, s32 *, 0x1E0);
        M2C_FIELD(M2C_FIELD(arg1_l, u8 **, 0), s32 (**)(u8 *, s32, s32), 0x130)(arg1_l, temp_r6, 0xF);
        sub_DllBattle_000009A0(sub_DllBattle_00000998(M2C_FIELD(arg0, s32 *, 4), 2), temp_r6, -1);
    }
    sub_DllBattle_000004E0(M2C_FIELD(arg0, s32 *, 4), 2);
    const s32 &k = 3;
    sub_DllBattle_00000500(M2C_FIELD(arg0, s32 *, 4), k, 1);
}
