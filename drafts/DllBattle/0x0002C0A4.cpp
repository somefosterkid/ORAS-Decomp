//! DllBattle:0x0002C0A4 sub_DllBattle_0002C0A4
#include "types.h"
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

extern "C" u8 **sub_DllBattle_000001E8(s32 size, s32 extra);
extern "C" s32 sub_DllBattle_00000A68(s32 a);
extern "C" s32 sub_DllBattle_00000A70(s32 a);
extern "C" s32 sub_DllBattle_00000A78(s32 a);
extern "C" s32 sub_DllBattle_00000A80(u8 **a);
extern "C" s32 sub_DllBattle_00000A88(u8 **a, s32 index, s32 flag);
extern "C" s32 sub_DllBattle_00000A90(u8 **a, u8 **b, s32 c, s32 d);
extern "C" s32 sub_DllBattle_00063610(u8 **self, s32 index, f32 v);
extern "C" s32 sub_DllBattle_00063710(u8 **a, u8 **b);
extern "C" s32 sub_DllBattle_00063924(u8 **a, s32 b, s32 c);
extern "C" u8 **sub_DllBattle_00063B34(u8 **a, u8 **b, s32 c);
extern "C" s32 sub_DllBattle_00063B80(u8 **a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllBattle_00063D0C(u8 **a, s32 b);
extern "C" u8 **sub_DllBattle_000D0C28(u8 **a);

static __forceinline void Block1(u8 **arg0_c, s8 arg1)
{
    switch (arg1) { case 0: { M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 **, f32, f32, f32), 0x2C)(arg0_c, 0.715f, 1.0f, 0.715f); } break; case 1: { M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 **, f32, f32, f32), 0x2C)(arg0_c, 1.0f, 1.0f, 1.0f); } break; case 2: { M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 **, f32, f32, f32), 0x2C)(arg0_c, 1.15f, 1.0f, 1.15f); } break; }
}
static __forceinline void Piece1(s32 r6, u8 **arg0) { if ( sub_DllBattle_00000A70 ( r6 ) != 0 ) { sub_DllBattle_00063B80 ( arg0 , r6 , 1 , 0 , 0 ) ; const s32 & k_3 = 0 ; M2C_FIELD ( * M2C_FIELD ( arg0 , u8 * * * , 0xF4 ) , s32 ( * * ) ( u8 * * , s32 ) , 0x100 ) ( M2C_FIELD ( arg0 , u8 * * * , 0xF4 ) , k_3 ) ; M2C_FIELD ( * M2C_FIELD ( arg0 , u8 * * * , 0xF4 ) , s32 ( * * ) ( u8 * * , s32 , f32 ) , 0xD4 ) ( M2C_FIELD ( arg0 , u8 * * * , 0xF4 ) , 0 , 1.0f ) ; } }
extern "C" void sub_DllBattle_0002C0A4(u8 **arg0, s8 arg1) {
    u8 **obj;
    u8 **t;
    s32 sp10;
    s32 r6;
    s32 sl;
    s32 sp1C;
    s32 r5;
    s32 sp14;
    s32 fp;
    s32 sp20[2];
    s32 n;
    s32 i;
    if (((s32)(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xB8), s32 (**)(u8 **), 0xBC)(M2C_FIELD(arg0, u8 ***, 0xB8)))) != 0 || M2C_FIELD(arg0, u8 ***, 0x170) != 0) {
        return;
    }
    {
        u8 **r0 = M2C_FIELD(arg0, u8 ***, 0xB8);
        r6 = M2C_FIELD(r0, s32 *, 0x13C);
        sl = M2C_FIELD(r0, s32 *, 0x140);
        s32 ahead = M2C_FIELD(r0, s32 *, 0x48);
        sp1C = M2C_FIELD(r0, s32 *, 0x1C);
        sp10 = M2C_FIELD(r0, s32 *, 0x68);
        r5 = M2C_FIELD(r0, s32 *, 0x138);
        sp14 = ahead;
        {
            s32 rc = M2C_FIELD(r0, s32 *, 0x20);
            fp = rc;
        }
    }
    sp20[0] = 2;
    sp20[1] = 0;
    sub_DllBattle_00000A68(r5);
    s32 h0 = (obj = sub_DllBattle_000001E8(0x210, fp)) != 0;
    if (h0) {
        obj = sub_DllBattle_000D0C28(obj);
    }
    M2C_FIELD(arg0, u8 ***, 0x170) = obj;
    M2C_FIELD(*obj, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(obj, sp10, sp14, r5, 0, sp20);
    M2C_FIELD(arg0, u8 ***, 0xF4) = M2C_FIELD(arg0, u8 ***, 0x170);
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 2 || M2C_FIELD(arg0, s32 *, 0xBC) == 3) {
        sub_DllBattle_00063D0C(arg0, 0x40);
    } else {
        sub_DllBattle_00063D0C(arg0, 0x20);
    }
    Piece1(r6, arg0);
    if (sub_DllBattle_00000A78(sl) != 0) {
        sub_DllBattle_00063B80(arg0, sl, 2, 1, 1);
        const s32 &k = 1;
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xF4), s32 (**)(u8 **, s32), 0x100)(M2C_FIELD(arg0, u8 ***, 0xF4), k);
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xF4), s32 (**)(u8 **, s32, f32), 0xD4)(M2C_FIELD(arg0, u8 ***, 0xF4), 1, 1.0f);
    }
    n = sub_DllBattle_00000A80(M2C_FIELD(arg0, u8 ***, 0xF4));
    for (i = 0; i < n; i++) {
        sub_DllBattle_00000A88(M2C_FIELD(arg0, u8 ***, 0xF4), i, 0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), s32 *, 0x148) != 0) {
        t = sub_DllBattle_000001E8(0x160, sp1C);
        if (t != 0) {
            u8 ** h4 = arg0;
            u8 ** h2 = M2C_FIELD(h4, u8 ***, 0xB8);
            t = sub_DllBattle_00063B34(t, h2, M2C_FIELD(arg0, s32 *, 0xBC));
        }
        u8 ** h3 = t;
        M2C_FIELD(arg0, u8 ***, 0x1EC) = h3;
        sub_DllBattle_00063924(t, M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), s32 *, 0x148), 0x20);
        u8 ** h1 = arg0;
        if (sub_DllBattle_00000A70(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), s32 *, 0x14C)) != 0) {
            s32 val_2 = M2C_FIELD(M2C_FIELD(h1, u8 ***, 0xB8), s32 *, 0x14C);
            u8 ** val_4 = M2C_FIELD(arg0, u8 ***, 0x1EC);
            sub_DllBattle_00063B80(val_4, val_2, 1, 0, 0);
            const s32 &k_4 = 0;
            M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), s32 (**)(u8 **, s32), 0x100)(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), k_4);
            M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), s32 (**)(u8 **, s32, f32), 0xD4)(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), 0, 1.0f);
        }
        if (sub_DllBattle_00000A78(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), s32 *, 0x150)) != 0) {
            s32 val = M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), s32 *, 0x150);
            s32 arg2_1 = val;
            u8 ** val_3 = M2C_FIELD(arg0, u8 ***, 0x1EC);
            sub_DllBattle_00063B80(val_3, arg2_1, 2, 1, 1);
            const s32 &k_2 = 1;
            M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), s32 (**)(u8 **, s32), 0x100)(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), k_2);
            M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), s32 (**)(u8 **, s32, f32), 0xD4)(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), 1, 1.0f);
        }
        sub_DllBattle_00000A90(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xB8), u8 ***, 0x1EC), M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), 1, -1);
        n = sub_DllBattle_00000A80(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4));
        for (i = 0; i < n; i++) {
            sub_DllBattle_00000A88(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1EC), u8 ***, 0xF4), i, 0);
        }
    }
    u8 ** arg0_c = arg0;
    M2C_FIELD(arg0_c, s8 *, 0x17C) = arg1;
    Block1(arg0_c, arg1);
    M2C_FIELD(arg0_c, f32 *, 0x160) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x168) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x164) = 0.0f;
    M2C_FIELD(arg0_c, f32 *, 0x16C) = 0.0f;
    sub_DllBattle_00063710(M2C_FIELD(arg0_c, u8 ***, 0x170), (u8 **)((u8 *)arg0_c + 0x188));
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 **, u8 **), 0xC)(arg0_c, (u8 **)((u8 *)arg0_c + 0x188));
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 **, s32), 0x80)(arg0_c, 1);
    for (i = 0; i < 2; i++) {
        sub_DllBattle_00063610(arg0_c, i, M2C_FIELD(arg0_c, f32 *, 0x160 + i * 4));
    }
}
