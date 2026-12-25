//! DllField:0x00020228 sub_DllField_00020228
#include "types.h"
#include "DllField/FloatBits.h"
#include "DllField/Unk_DllField_001420C0.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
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

extern "C" s32 data_DllField_001416A8;
extern "C" Unk_DllField_001420C0 data_DllField_001420C0;
extern "C" u8 data_DllField_000F3904[];

extern "C" s32 sub_DllField_000001E0(s32 *guard);
extern "C" void sub_DllField_000001E8(s32 *guard);
extern "C" void *sub_DllField_000001F8(u32 size, void *heap);
extern "C" void *sub_DllField_00000290(void *mem, s32 size, void *heap);
extern "C" void sub_DllField_000002B8(void *msg, s32 number, void *text);
extern "C" s32 sub_DllField_00000850(void *obj, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void *sub_DllField_00001220(void *mem, void *src, void *heap);
extern "C" s32 sub_DllField_00001268(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_00001270(s32 a0, s32 a1, s32 a2);
extern "C" void *sub_DllField_00001278(s32 a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5, void *a6, s32 a7, s32 a8, s32 a9);
extern "C" void sub_DllField_00001280(void *obj, s32 id);
extern "C" s32 sub_DllField_000012A8(void *obj, s32 id);
extern "C" void sub_DllField_000012B0(s32 a0, void *a1, s32 a2);
extern "C" Unk_DllField_00001300_Obj *sub_DllField_00001300(void *owner, s32 id);

extern "C" void sub_DllField_00020228(u8 *arg0) {
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllField_001420C0) - 0xA30)), s32 *, 0x18) & 1) && (sub_DllField_000001E0(&data_DllField_001416A8) != 0)) {
        data_DllField_001420C0.m_0 = 0.0f;
        data_DllField_001420C0.m_4 = 0.0f;
        data_DllField_001420C0.m_8 = 0.0f;
        data_DllField_001420C0.m_14 = 0.0f;
        data_DllField_001420C0.m_18 = 0.0f;
        data_DllField_001420C0.m_1c = 0.0f;
        data_DllField_001420C0.m_c = 1.0f;
        data_DllField_001420C0.m_10 = 1.0f;
        sub_DllField_000001E8(&data_DllField_001416A8);
    }
    s32 r30 = sub_DllField_00001268(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x3C), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x30) = r30;
    sub_DllField_00001270(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x30), 0x10000);
    void *obj34 = sub_DllField_00001278(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x30), 0xA, data_DllField_000F3904, 9, 0x21, &data_DllField_001420C0, 1, 1, 0);
    M2C_FIELD(arg0, void **, 0x34) = obj34;
    sub_DllField_00001280(obj34, 1);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 9, 8, 4, 0xFFFF, 0xFFFF);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 0xD, 1, 4, 0x29, 0xFFFF);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 0x11, 6, 4, 0x29, 0xFFFF);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 0x15, 0, 4, 0x29, 0xFFFF);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 0x19, 5, 4, 0x29, 0xFFFF);
    sub_DllField_00000850(M2C_FIELD(arg0, void **, 0x34), 0x1D, 7, 4, 0x29, 0xFFFF);
    s32 raw0 = M2C_FIELD(arg0, s32 *, 0x18);
    s32 raw1 = M2C_FIELD(arg0, s32 *, 0x1C);
    s32 raw2 = M2C_FIELD(arg0, s32 *, 0x20);
    FloatBits fb0;
    fb0.bits = (u32)raw0;
    f32 x = fb0.value;
    if (raw0 > 0x42E60000) {
        x = 115.0f;
    }
    fb0.value = x;
    if (fb0.bits >= 0xC2E60000U) {
        x = -115.0f;
    }
    FloatBits fb1;
    fb1.bits = (u32)raw1;
    f32 y = fb1.value;
    if (raw1 > 0x42700000) {
        y = 60.0f;
    }
    fb1.value = y;
    if (fb1.bits >= 0xC2700000U) {
        y = -60.0f;
    }
    Unk_DllField_00001300_Obj *o = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x34), 0x23);
    M2C_FIELD(o, f32 *, 0x28) = x;
    M2C_FIELD(o, f32 *, 0x2C) = y;
    M2C_FIELD(o, s32 *, 0x30) = raw2;
    o->m_b7 = (u8)(o->m_b7 & 0xCF);
    Unk_DllField_00001300_Obj *o2 = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x34), 9);
    o2->m_b7 = (u8)(o2->m_b7 & 0xFE);
    Unk_DllField_00001300_Obj *o3 = sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x34), 0x12);
    o3->m_b7 = (u8)(o3->m_b7 & 0xFE);
    void *mem54 = sub_DllField_000001F8(0x28, M2C_FIELD(arg0, void **, 4));
    if (mem54 != 0) {
        mem54 = sub_DllField_00001220(mem54, M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, void **, 4));
    }
    M2C_FIELD(arg0, void **, 0x54) = mem54;
    void *mem58 = sub_DllField_000001F8(0x10, M2C_FIELD(arg0, void **, 4));
    if (mem58 != 0) {
        mem58 = sub_DllField_00000290(mem58, 0x100, M2C_FIELD(arg0, void **, 4));
    }
    M2C_FIELD(arg0, void **, 0x58) = mem58;
    sub_DllField_000002B8(M2C_FIELD(arg0, void **, 0x54), 0, mem58);
    sub_DllField_000012B0(sub_DllField_000012A8(M2C_FIELD(arg0, void **, 0x34), 0x24), M2C_FIELD(arg0, void **, 0x58), -1);
}
