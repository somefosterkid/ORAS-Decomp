//@flags: fpreg
//! 0x00357490 sub_main_00357490
#include "types.h"
#include "nw_gfx_SceneObject.h"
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

extern "C" s32 sub_main_004D3078(s32);
extern "C" u8 *sub_main_004C9138(void *a0, s32 a1);
extern "C" u8 *sub_main_0012FE30(s32);
extern "C" s32 sub_main_004D3024(s32, u8);
extern "C" s32 sub_main_003B3DD4(s32);
extern "C" s32 sub_main_004D3400(s32);
extern "C" s32 sub_main_003577FC(u8 *, int, s32, s32);
extern "C" s32 sub_main_00356ABC(u8 *, s32);
extern "C" s32 sub_main_0035675C(u8 *, s32);
extern "C" s32 sub_main_00356FC0(u8 *, s32);
extern "C" s32 sub_main_004D1444(s32);
extern "C" s32 sub_main_0012FE04(s32, u8 *);

extern s32 data_0057C00C[6];
extern s32 data_006173C0;

extern "C" void sub_main_00357490(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *table1 = data_0057C00C;
    s32 kept = 1;
    if (arg1 == 0 || sub_main_004D3078(arg2) != 0) {
        u8 *p = sub_main_004C9138(M2C_FIELD(arg0, void **, 0x1C), 0x31A);
        if (p != 0) {
            {
                u8 *at = &M2C_FIELD(p, u8 *, 0xB7);
                *at = (u8) (M2C_FIELD(p, u8 *, 0xB7) & 0xFE);
            }
        }
        return;
    }
    u8 *p2 = sub_main_004C9138(M2C_FIELD(arg0, void **, 0x1C), 0x31A);
    if (p2 != 0) {
        M2C_FIELD(p2, u8 *, 0xB7) = (u8) ((M2C_FIELD(p2, u8 *, 0xB7) & 0xFE) | 1);
    }
    u8 *list = sub_main_004C9138(M2C_FIELD(arg0, void **, 0x1C), 0x31A);
    u8 * list_in = list;
    u8 *node = M2C_FIELD(list_in, u8 **, 0x14);
    u8 *end = list + 0x14;
    for (;;) {
        if (node == end) {
            break;
        }
        u8 *hit = nw::ut::CheckedCast(node - 4, &data_006173C0);
        M2C_FIELD(hit, u8 *, 0xB7) = (u8) ((M2C_FIELD(hit, u8 *, 0xB7) & 0xFE) | 1);
        node = *(u8 **) node;
    }
    p2 = sub_main_0012FE30(arg2);
    if (sub_main_004D3024(arg2, kept) != 0) {
        s32 arg3_1 = 0x325;
        u8 *p3 = sub_main_004C9138(M2C_FIELD(arg0, void **, 0x1C), arg3_1);
        if (p3 != 0) {
            M2C_FIELD(p3, u8 *, 0xB7) = (u8) (M2C_FIELD(p3, u8 *, 0xB7) & 0xFE);
        }
    } else {
        s32 a = sub_main_003B3DD4(arg2);
        s32 b = sub_main_004D3400(arg2);
        sub_main_003577FC(arg0, 0x294, M2C_FIELD(arg0, s32 *, 0x24), a + 0x18);
        u8 * arg0_in = arg0;
        if (a != b) {
            sub_main_003577FC(arg0_in, 0x296, M2C_FIELD(arg0_in, s32 *, 0x24), b + 0x18);
            u8 *p4 = sub_main_004C9138(M2C_FIELD(arg0_in, void **, 0x1C), 0x296);
            if (p4 != 0) {
                M2C_FIELD(p4, u8 *, 0xB7) = (u8) ((M2C_FIELD(p4, u8 *, 0xB7) & 0xFE) | 1);
            }
        } else {
            u8 *p5 = sub_main_004C9138(M2C_FIELD(arg0_in, void **, 0x1C), 0x296);
            if (p5 != 0) {
                M2C_FIELD(p5, u8 *, 0xB7) = (u8) (M2C_FIELD(p5, u8 *, 0xB7) & 0xFE);
            }
        }
        sub_main_00356ABC(arg0_in, arg2);
    }
    sub_main_0035675C(arg0, arg2);
    sub_main_00356FC0(arg0, arg2);
    void *res7 = M2C_FIELD(arg0, void **, 0x1C);
    s32 arg4_0 = arg2;
    u8 mask = sub_main_004D1444(arg4_0);
    for (s32 i = 0; i < 6; i++) {
        s32 h1 = 1;
        void * h0 = res7;
        u8 *slot = sub_main_004C9138(h0, table1[i]);
        if (mask & (h1 << i)) {
            M2C_FIELD(slot, u8 *, 0xB4) = 0xFF;
        } else {
            u8 *slot_in1 = slot;
            M2C_FIELD(slot_in1, s8 *, 0xB4) = (s8) 0x7F;
        }
    }
    sub_main_0012FE04(arg2, p2);
}
