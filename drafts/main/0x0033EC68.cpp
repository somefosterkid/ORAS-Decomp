//@flags: fpreg
//! 0x0033EC68 sub_main_0033EC68
#include "types.h"
#include "Unk_U32Pair.h"
#include "main/Unk_sub_main_0033DC44_Arg0.h"
#include "main/Unk_sub_main_0033DC44_Arg1.h"
#include "main/Unk_main_00345B98.h"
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
extern "C" void sub_main_0033BA20(void *, void *);

extern "C" u8 *sub_main_0033E184(u8 *self, u8 *obj, s32 a, s32 b);
extern "C" s32 sub_main_0033DC44(Unk_sub_main_0033DC44_Arg0 *self, Unk_sub_main_0033DC44_Arg1 *obj, int flag);
extern "C" s32 sub_main_0033DF28(u8 *, u8 *, s32, s32, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_0033DF94(u8 *, u8 *, s32, s32, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" u32 sub_main_00371EB4(void *layout, u32 id, u32 a, u32 b, u32 c, f32 v);
extern "C" s32 sub_main_0033BA28(u8 *, u8 *, Unk_main_00345B98_Layout *, f32 *, s32);
extern "C" s32 sub_main_0034B304(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_main_0033E87C(u8 *, s32, s32, s32, s32);
extern "C" u8 data_005DCD38[];
extern "C" u8 data_0058BA9C[];
extern "C" f32 data_0058BA6C;

static __forceinline void Piece1(u8 *self_in, s32 b, u8 *obj) { M2C_FIELD ( self_in , u8 * * , 0x00 ) = data_005DCD38 ; M2C_FIELD ( self_in , s32 * , 0x9C ) = b ; M2C_FIELD ( self_in , s32 * , 0x98 ) = 1 ; sub_main_0033DC44 ( ( Unk_sub_main_0033DC44_Arg0 * ) self_in , ( Unk_sub_main_0033DC44_Arg1 * ) obj , 0 ) ; }
extern "C" u8 *sub_main_0033EC68(u8 *arg0, u8 *obj, s32 arg2, s32 arg3, Unk_U32Pair arg4) {
    s32 a = arg4.a;
    s32 b = arg4.b;
    s32 arg2_in = arg2;
    s32 *slot = (s32 *)((u8 *)data_0058BA9C - 0x14);
    u8 *self = sub_main_0033E184(arg0, obj, M2C_FIELD(obj, s32 *, 0x10), M2C_FIELD(obj, s32 *, 0x10));
    // derived constructor stores, inlined by armlink (vptrs at +0x0 and +0x74)
    M2C_FIELD(self, s32 *, 0x7C) = 0;
    
    M2C_FIELD(self, u8 **, 0x74) = data_005DCD38 + 0x44;
    M2C_FIELD(self, u8 **, 0x80) = obj;
    Piece1(self, b, obj);
    u8 * obj_in = obj;
    if (!(arg3 != 0 && a != 0)) {
        s32 val_2 = 2;
        sub_main_0033DF94(self, obj_in, arg2_in, val_2, slot, 1, (s32 *)data_0058BA9C, 2, 0x46, 1, 0, 8);
    } else {
        s32 val = 2;
        sub_main_0033DF28(self, obj_in, arg2_in, val, slot, 1, (s32 *)data_0058BA9C, 2, arg3, a, 1, 0);
    }
    u8 * obj_in_2 = obj;
    Unk_main_00345B98_Layout *layout = sub_main_004C4DE0((Unk_main_00345B98_Screen *)self, 1);
    f32 s = data_0058BA6C;
    u32 r6 = sub_main_00371EB4(layout, 8, 3, 1, 0x3E, s);
    u32 r7 = sub_main_00371EB4(layout, 9, 3, 1, 0x3E, s);
    u32 r8 = sub_main_00371EB4(layout, 0xA, 4, 1, 0x3E, s);
    u32 r6_in = r6;
    u32 sb = sub_main_00371EB4(layout, 0xB, 0, 1, 0x3E, s);
    u32 r0v = sub_main_00371EB4(layout, 0xC, 2, 1, 0x3E, s);
    if (!(r6_in == 1 && r7 == 1 && r8 == 1 && sb == 1 && r0v == 1)) {
        sub_00126174(0, 0, 0);
    }
    layout = sub_main_004C4DE0((Unk_main_00345B98_Screen *)self, 1);
    sub_main_0033BA28(self, obj_in_2, layout, &data_0058BA6C, 1);
    sub_main_0034B304(M2C_FIELD(self, s32 *, 0x10), 0x23, 0x60003);
    sub_main_0033E87C(self, 1, 0, 0, 0);
    const s32 &k = 0;
    sub_main_00361A10((Unk_main_00345B98_System *)(M2C_FIELD(self, void **, 0x5C)), k, 0x6E, 0);
    Unk_main_00345B98_Screen * val_3 = (Unk_main_00345B98_Screen *)self;
    sub_main_0033DD4C(val_3, 1, 0, 0x1B);
    sub_main_00361A10((Unk_main_00345B98_System *)(M2C_FIELD(self, void **, 0x5C)), 1, 0x37, 0);
    sub_main_0033BA20(self, self + 0x74);
    return self;
}
