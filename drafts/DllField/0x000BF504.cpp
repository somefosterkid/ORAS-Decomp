//@flags: fpreg
//! DllField:0x000BF504 sub_DllField_000BF504
#include "types.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_000C3168.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "Unk_Rec16_00151D10.h"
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
typedef unsigned long long undefined8;
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);

extern "C" s32 sub_DllField_000005E8(s32 handle, Unk_000C3168_Vec4 *v);
extern "C" u8 *sub_DllField_00003C90(void);
extern "C" void sub_DllField_00003C98(u8 *obj, Unk_000C3168_Vec4 *v, s32 w, Unk_Rec16_00151D10 *rec, s32 extra);
extern "C" s32 sub_DllField_00000600(u8 *obj);
extern "C" s32 sub_DllField_00003CB8(s32 key);
extern "C" Unk_000C3168_Obj *sub_DllField_00003C78(Unk_000C3168_Src *src, void *mem);
extern "C" Unk_000C3168_Obj *sub_DllField_00003CC0(Unk_000C3168_Src *src, void *mem);
extern "C" void sub_DllField_000BF058(void *self);

// a9 is the float the caller stores at [sp] (softfp): it is only passed on, so it is typed as the callee's void *
extern "C" int sub_DllField_00003A70(int);
extern "C" __softfp Unk_FieldBase_00070CA8 *sub_DllField_000BF504(Unk_FieldBase_00070CA8 *self, Unk_000C3168_Src *src,                                                                   s32 a2, s32 a3, f32 a4, f32 a5,                                                                   Unk_000C3168_Vec4 *a6, f32 a7, f32 a8, void *a9) {
    u8 *tmp;
    Unk_000C3168_Vec4 *a6_in;
    undefined8 var_r7;
    u8 *first1;
    u8 *first2;
    s32 ret;
    u8 *tmp_in;
    s32 extra;
    u8 *blk;
    u8 *part;
    Unk_000C3168_Obj *obj;
    s32 key;
    a6_in = a6;
    var_r7 = 0;
    sub_DllField_00070CA8(self, src, a2, a3, a9);
    first1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0x1C), u8 **, 0x19C);
    { u8 * rc = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0x1C), u8 **, 0x19C); first2 = rc; }
    M2C_FIELD(self, u8 **, 0x44) = first1;
    M2C_FIELD(self, u8 **, 0x44) = first2;
    if (sub_DllField_00003A70(1) == 0) {
        sub_DllField_00003A78(1);
    }
    M2C_FIELD(self, s32 *, 0x60) = M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), s32 *, 0x38);
    M2C_FIELD(self, f32 *, 0x54) = a4;
    M2C_FIELD(self, f32 *, 0x68) = a5;
    M2C_FIELD(self, f32 *, 0x58) = a7;
    M2C_FIELD(self, f32 *, 0x5C) = a8;
    { s32 rc = sub_DllField_000005E8(M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), s32 *, 0x38), a6_in); ret = rc; }
    if (ret != 0) {
        { u8 * rc = sub_DllField_00003C90(); tmp = rc; }
        Unk_Rec16_00151D10 rec;
        tmp_in = tmp;
        s32 first1_2 = M2C_FIELD(tmp_in, s32 *, 4);
        s32 first2_2 = M2C_FIELD(tmp_in, s32 *, 8);
        rec.m_0 = first1_2;
        rec.m_8 = first2_2;
        extra = sub_DllField_00000600(M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0x24));
        sub_DllField_00003C98(M2C_FIELD(self, u8 **, 0x44), a6_in, M2C_FIELD(tmp_in, s32 *, 0), &rec, extra);
    }
    M2C_FIELD(self, s32 *, 0x64) = ret;
    var_r7 = 0;
    if (ret == 0) {
        blk = M2C_FIELD(self, u8 **, 0x28);
        M2C_FIELD(blk, s32 *, 0x00) = 0;
        { s32 *rt_3 = &M2C_FIELD(blk, s32 *, 4); rt_3[0] = 0; rt_3[1] = 0; }
        M2C_FIELD(blk, s32 *, 0x0C) = 0;
        M2C_FIELD(blk, s32 *, 0x10) = 0;
        M2C_FIELD(blk, s32 *, 0x14) = 0;
        M2C_FIELD(blk, s32 *, 0x18) = 0;
        M2C_FIELD(blk, s32 *, 0x1C) = 0;
        M2C_FIELD(blk, s32 *, 0x20) = 0;
        M2C_FIELD(blk, s32 *, 0x24) = 0;
        M2C_FIELD(blk, s32 *, 0x28) = 0;
        M2C_FIELD(blk, s32 *, 0x2C) = 0;
        M2C_FIELD(blk, s32 *, 0x30) = 0;
        M2C_FIELD(blk, s32 *, 0x34) = 0;
        M2C_FIELD(blk, s32 *, 0x04) = M2C_FIELD(self, s32 *, 0x2C);
        M2C_FIELD(blk, s32 *, 0x08) = M2C_FIELD(self, s32 *, 0x58);
        M2C_FIELD(blk, s32 *, 0x0C) = M2C_FIELD(self, s32 *, 0x5C);
        part = blk + 0x10;
        M2C_FIELD(part, u8 *, 0x0) = 3;
        M2C_FIELD(part, s32 *, 0x18) = 0xBF;
        M2C_FIELD(blk, s32 *, 0x00) = M2C_FIELD(self, s32 *, 0x54);
        M2C_FIELD(blk, u8 *, 0x2C) = 0;
        M2C_FIELD(blk, u8 *, 0x2D) = 0;
        obj = sub_DllField_00003C78(M2C_FIELD(self, Unk_000C3168_Src **, 0x1C), blk);
        M2C_FIELD(self, Unk_000C3168_Obj **, 0x20) = obj;
        obj->Unk2(M2C_FIELD(self, Unk_000C3168_Src **, 0x1C));
        M2C_FIELD(self, u8 *, 0x50) = 2;
        return self;
    }
    key = M2C_FIELD(M2C_FIELD(M2C_FIELD(self, u8 **, 0x18), u8 **, 0x1C), s32 *, 0) + 0x14C00 + 0x368;
    if (sub_DllField_00003CB8(key) == 0) {
        blk = M2C_FIELD(self, u8 **, 0x28);
        M2C_FIELD(blk, s32 *, 0x00) = 0;
        M2C_FIELD(blk, s32 *, 0x04) = 0;
        M2C_FIELD(blk, s32 *, 0x08) = 0;
        M2C_FIELD(blk, s32 *, 0x0C) = 0;
        M2C_FIELD(blk, s32 *, 0x10) = 0;
        M2C_FIELD(blk, s32 *, 0x14) = 0;
        M2C_FIELD(blk, s32 *, 0x00) = M2C_FIELD(self, s32 *, 0x2C);
        M2C_FIELD(blk, u8 *, 0x11) = 0;
        M2C_FIELD(blk, Unk_DllField_Heap **, 0x04) = sub_DllField_00000278(0xED);
        M2C_FIELD(blk, Unk_DllField_Heap **, 0x08) = sub_DllField_00000278(0xEE);
        obj = sub_DllField_00003CC0(M2C_FIELD(self, Unk_000C3168_Src **, 0x1C), blk);
        M2C_FIELD(self, Unk_000C3168_Obj **, 0x20) = obj;
        obj->Unk2(M2C_FIELD(self, Unk_000C3168_Src **, 0x1C));
    } else {
        sub_DllField_000BF058(self);
        var_r7 = 1;
    }
    M2C_FIELD(self, u8 *, 0x50) = var_r7;
    return self;
}
