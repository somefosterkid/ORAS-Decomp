//@flags: fpreg
//! 0x003DCC34 sub_main_003DCC34
#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec12_00111B94.h"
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

extern "C" s32 data_00587250[];
extern "C" u8 data_0066EC78[];

extern "C" void *_ZN24Unk_main_vtable_005DE60CC1Ej(void *mem, void *heap);
extern "C" void *sub_main_00117514(void *a0);
extern "C" void sub_main_0037189C(void *a0, void *a1);
extern "C" void *sub_main_00111B94(void *mem, s32 *value, void *a2, void *a3);
extern "C" void *sub_main_0011CA2C(void *mem, Unk_main_Heap *heap, s32 a2, s32 a3);
extern "C" void *sub_main_00372020(void *a0, void *a1, void *a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void *sub_main_0011DB6C(void *a0, void *a1, s32 a2, void *a3, s32 a4, s32 a5, void *a6, s32 a7, s32 a8, s32 a9);
extern "C" void sub_main_0011DA70(void *a0, s32 a1, s32 a2);
extern "C" void *_Z16Zukan_BufferInitPvjS_(void *mem, u32 size, void *heap);
extern "C" void *sub_main_0011FCC4(s32 a0);
extern "C" void *sub_main_0011EAF4(void *mem, void *a1, s32 a2, Unk_main_Heap *heap, s32 a4, s32 a5);
extern "C" void *sub_main_00120D18(void *mem, Unk_main_Heap *heap);
extern "C" void sub_main_00450C10(void *a0, s32 a1, s32 a2);
extern "C" void _Z14Btl_Call139A34Pvjj(void *a0, s32 a1, void *a2);
extern "C" void _Z14Btl_Call13D2D8PvS_j(void *a0, void *a1, void *a2);
extern "C" void *sub_main_004C8CE0(void *a0, s32 a1);
extern "C" void _Z12sub_004195F4Pvji(void *a0, void *a1, s32 a2);

static __forceinline void *Make0011EAF4(u8 *self, u16 kind) {
    void *obj = operator new(0x28, M2C_FIELD(self, Unk_main_Heap **, 0x24));
    if (obj != 0) {
        obj = sub_main_0011EAF4(obj, sub_main_0011FCC4(8), kind, M2C_FIELD(self, Unk_main_Heap **, 0x24), 0, 5);
    }
    return obj;
}

extern "C" s32 sub_main_003DCC34(u8 *arg0) {
    s32 var_r5;
    void *temp_r5;
    void *temp_r5_2;
    u8 *temp_r1;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;
    void *var_r0_5;
    void *var_r0_7;
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), void **, 0x14);
    M2C_FIELD(arg0, Unk_main_Heap **, 0x24) = sub_001120AC(sub_0012BCA4(0x16), 0x110, 0x200000, 0, 0);
    M2C_FIELD(arg0, Unk_main_Heap **, 0x28) = sub_001120AC(sub_0012BCA4(0x17), 0x111, 0x800000, 0, 0);
    var_r0 = operator new(0xC, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    if (var_r0 != 0) {
        var_r0 = _ZN24Unk_main_vtable_005DE60CC1Ej(var_r0, M2C_FIELD(arg0, Unk_main_Heap **, 0x28));
    }
    M2C_FIELD(arg0, void **, 0x30) = var_r0;
    void *made = sub_main_00117514(temp_r5);
    M2C_FIELD(arg0, void **, 0x2C) = made;
    sub_main_0037189C(made, M2C_FIELD(arg0, void **, 0x30));
    {
        Unk_Rec12_00111B94 rec_0;
        temp_r5_2 = M2C_FIELD(arg0, void **, 0x30);
        Unk_main_Heap *heap = M2C_FIELD(temp_r5_2, Unk_main_Heap **, 4);
        rec_0.m_0 = data_00587250[1];
        var_r0_2 = operator new(4, heap);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_00111B94(var_r0_2, &rec_0.m_0, temp_r5_2, temp_r5_2);
        }
    }
    M2C_FIELD(arg0, void **, 0x34) = var_r0_2;
    var_r0_3 = operator new(0x78, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_0011CA2C(var_r0_3, M2C_FIELD(arg0, Unk_main_Heap **, 0x24), 0xE8, 5);
    }
    M2C_FIELD(arg0, void **, 0x38) = var_r0_3;
    void *res = sub_main_00372020(M2C_FIELD((arg0 + 0x30), void **, 4), M2C_FIELD(arg0, void **, 0x30), var_r0_3, 0, 1, 1, 0);
    M2C_FIELD(arg0, void **, 0x40) = res;
    void *task = sub_main_0011DB6C(M2C_FIELD(arg0, void **, 0x34), res, 1, data_00587250, 1, 1, data_0066EC78, 1, 1, 0);
    M2C_FIELD(arg0, void **, 0x3C) = task;
    sub_main_0011DA70(task, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    var_r0_4 = operator new(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    if (var_r0_4 != 0) {
        var_r0_4 = _Z16Zukan_BufferInitPvjS_(var_r0_4, 0x100, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    }
    M2C_FIELD(arg0, void **, 0x44) = var_r0_4;
    var_r0_5 = operator new(0x10, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    if (var_r0_5 != 0) {
        var_r0_5 = _Z16Zukan_BufferInitPvjS_(var_r0_5, 0x100, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    }
    M2C_FIELD(arg0, void **, 0x48) = var_r0_5;
    M2C_FIELD(arg0, void **, 0x4C) = Make0011EAF4(arg0, 0x7E);
    var_r0_7 = operator new(0x28, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_main_00120D18(var_r0_7, M2C_FIELD(arg0, Unk_main_Heap **, 0x24));
    }
    M2C_FIELD(arg0, void **, 0x50) = var_r0_7;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x54);
    if (M2C_FIELD(temp_r1, u8 *, 4) == 0) {
        var_r5 = 3;
    } else {
        var_r5 = 2;
    }
    sub_main_00450C10(var_r0_7, 1, M2C_FIELD(temp_r1, s32 *, 8));
    _Z14Btl_Call139A34Pvjj(M2C_FIELD(arg0, void **, 0x4C), var_r5, M2C_FIELD(arg0, void **, 0x48));
    _Z14Btl_Call13D2D8PvS_j(M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, void **, 0x44), M2C_FIELD((arg0 + 0x44), void **, 4));
    _Z12sub_004195F4Pvji(sub_main_004C8CE0(M2C_FIELD(arg0, void **, 0x3C), 0), M2C_FIELD(arg0, void **, 0x44), -1);
    return 1;
}
