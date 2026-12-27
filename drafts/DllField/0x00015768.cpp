//@flags: fpregNoai
//! DllField:0x00015768 sub_DllField_00015768
#include "types.h"
#include "HeapNew.h"
#include "m2c_pmf.h"
#include "InlineCopy.h"

// kept for its caller
namespace u_00092130 {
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);

extern "C" void sub_DllField_00092130(u8 *arg0, u32 arg1, f32 arg_s0) {
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;

    if (arg1 < 0x10U) {
        if (M2C_FIELD((arg0 + arg1), u8 *, 0x70) != 0) {
            M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x2C)), s32 (**)(u8 **, s32, s32, s32, u32, s32, s32), 0x108)((M2C_FIELD(arg0, u8 ***, 0x2C)), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x30), 0, arg1, -1, 0);
            { { u8 ** *g_2c = &M2C_FIELD(arg0, u8 ***, 0x2C); u8 ** rc = (*g_2c); temp_r0_2 = rc; }
}
            temp_r0_2_c = temp_r0_2;
            M2C_FIELD(*temp_r0_2_c, s32 (**)(u8 **, u32, f32), 0xCC)(temp_r0_2_c, arg1, 0.0f);
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x2C);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_3, arg1, arg_s0);
            if (arg1 <= 2U) {
                temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x2C);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, u32), 0x100)(temp_r0_4, 1, arg1);
            }
            if ((M2C_FIELD(arg0, u8 *, 0x1C) == 1) && ((u32) (arg1 - 0xA) <= 2U)) {
                temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x2C);
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, u32), 0x100)(temp_r0_5, 1, arg1);
            }
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
}
using ::u_00092130::sub_DllField_00092130;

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

typedef void (M2cPmfHost::*M2cPmfU8)(u8);

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_00000930(void *mem);
extern "C" s32 sub_DllField_00000938(s32 id);
extern "C" void *sub_DllField_00000940(void *mem);
extern "C" s32 sub_DllField_00000948(s32 id);
extern "C" void *sub_DllField_00000950(void *mem);
extern "C" s32 sub_DllField_00000958(s32 id);
extern "C" void *sub_DllField_00000960(void *mem);
extern "C" s32 sub_DllField_00000968(void *a, void *b, u32 c);
extern "C" void sub_DllField_00000970(void *a, void *b, u32 c);
extern "C" void *sub_DllField_00000978(void *mem);
extern "C" void sub_DllField_00000980(void *obj, Unk_main_Heap *heap, s32 v, void *b);
extern "C" void *sub_DllField_00000988(void *mem);
extern "C" void sub_DllField_00000990(void *obj, void *b, Unk_main_Heap *heap, s32 flag);
extern "C" void sub_DllField_0009203C(u8 *obj, u32 idx, s32 flag);
extern "C" const f32 data_DllField_000F34E4[8];

static inline void StorePair(s32 *d, const s32 &a, const s32 &b)
{
    d[0] = a;
    d[1] = b;
}

extern "C" void sub_DllField_00015768(u8 *arg0, Unk_main_Heap *heap, s32 arg2, u8 *arg3, s32 arg4, u8 *arg5)
{
    s32 sp30[4];
    u8 **obj;
    u32 i;
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg5, s32 *, 0);
    M2C_FIELD(arg0, u16 *, 0x18) = M2C_FIELD(arg5, u16 *, 0x60);
    M2C_FIELD(arg0, s32 *, 4) = arg4;
    u8 * arg0_in = arg0;
    M2C_FIELD(arg0_in, s32 *, 8) = M2C_FIELD(arg5, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    StorePair(sp30, 0, 1);
    {
        u8 * arg5_in = arg5;
        StorePair(sp30 + 2, 4, 0);
        sp30[2] = (s32) M2C_FIELD(arg3, u8 *, 0x20);
        StorePair(sp30, 0x10, 0);
        obj = (u8 **) sub_DllField_000001F8(0x17C, heap);
        if (obj != 0) {
            obj = (u8 **) sub_DllField_00000930(obj);
        }
        M2C_FIELD(arg0, u8 ***, 0x2C) = obj;
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(obj, arg2, arg2, M2C_FIELD(arg5_in, s32 *, 0xC), 0, sp30);
        for (i = 0; i < 0x10U; i++) {
            u8 *r7 = arg0 + i * 4;
            u8 *sb = arg0 + i;
            u8 *r8 = arg5_in + i * 4;
            u8 **made_obj = 0;
            bool made = false;
            M2C_FIELD(r7, u8 ***, 0x30) = 0;
            M2C_FIELD(sb, u8 *, 0x70) = 0;
            M2C_FIELD(r7, f32 *, 0x80) = 0.0f;
            if (M2C_FIELD(r8, s32 *, 0x10) != 0) {
                if (sub_DllField_00000938(M2C_FIELD(r8, s32 *, 0x10)) != 0) {
                    made_obj = (u8 **) sub_DllField_000001F8(0x10, heap);
                    if (made_obj != 0) {
                        made_obj = (u8 **) sub_DllField_00000940(made_obj);
                    }
                    made = true;
                } else if (sub_DllField_00000948(M2C_FIELD(r8, s32 *, 0x10)) != 0) {
                    made_obj = (u8 **) sub_DllField_000001F8(0x1C, heap);
                    if (made_obj != 0) {
                        made_obj = (u8 **) sub_DllField_00000950(made_obj);
                    }
                    made = true;
                } else if (sub_DllField_00000958(M2C_FIELD(r8, s32 *, 0x10)) != 0) {
                    made_obj = (u8 **) sub_DllField_000001F8(0x10, heap);
                    if (made_obj != 0) {
                        made_obj = (u8 **) sub_DllField_00000960(made_obj);
                    }
                    made = true;
                }
            }
            if (made) {
                u8 * r8_in = r8;
                M2C_FIELD(r7, u8 ***, 0x30) = made_obj;
                M2C_FIELD(*made_obj, s32 (**)(u8 **, u32, u32, s32, s32), 0xC)(made_obj, M2C_FIELD(arg0, u32 *, 0xC), M2C_FIELD(arg0, u32 *, 0xC), M2C_FIELD(r8_in, s32 *, 0x10), 0);
                M2C_FIELD(sb, u8 *, 0x70) = 1;
                if (i <= 2U) {
                    sub_DllField_00092130((u8 *) arg0, i, 1.0f);
                } else {
                    sub_DllField_0009203C((u8 *) arg0, i, 1);
                }
            }
        }
        {
            void *tbl = M2C_FIELD(arg3, void **, 0x34);
            M2C_FIELD(arg0, void **, 0x28) = tbl;
            if (sub_DllField_00000968(tbl, M2C_FIELD(arg0, u8 ***, 0x2C), 0) == 0) {
                sub_DllField_00000420(0, 0, 0);
            }
        }
        sub_DllField_00000970(M2C_FIELD(arg0, void **, 0x28), M2C_FIELD(arg0, u8 ***, 0x2C), 0);
        {
            u8 val_a = M2C_FIELD(arg5_in, u16 *, 0xA);
            f32 sp10[8];
            u8 idx;
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) val_a;
            u8 * h0 = arg0;
            M2C_FIELD(h0, u8 *, 0x1A) = M2C_FIELD(arg5_in, u8 *, 8);
            idx = M2C_FIELD(arg5_in, u8 *, 9);
            CopyBlockTo<f32, 8>(sp10, data_DllField_000F34E4);
            M2C_FIELD(arg0, u8 *, 0x1C) = idx;
            if (idx < 4U) {
                u32 *w = reinterpret_cast<u32 *>(&sp10[idx * 2]);
                if (w[0] != 0 || ((w[1] & 1) != 0 && w[1] != 0)) {
                    M2cPmfU8 handler = *reinterpret_cast<M2cPmfU8 *>(&sp10[idx * 2]);
                    u8 * arg0_in_2 = arg0;
                    (reinterpret_cast<M2cPmfHost *>(arg0_in_2)->*handler)((u8) val_a);
                }
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
        }
        M2C_FIELD(arg0, u8 *, 0xC9) = 1;
        M2C_FIELD(arg0, u8 *, 0xC8) = 1;
        if (M2C_FIELD(arg5_in, u8 *, 0x62) != 0) {
            u8 **o = (u8 **) sub_DllField_000001F8(0x18, heap);
            if (o != 0) {
                o = (u8 **) sub_DllField_00000978(o);
            }
            M2C_FIELD(arg0, u8 ***, 0xC0) = o;
            sub_DllField_00000980(o, heap, M2C_FIELD(arg5_in, s32 *, 0x64), M2C_FIELD(arg0, void **, 0x2C));
        }
        if (M2C_FIELD(arg5_in, u8 *, 0x63) != 0) {
            u8 **o2 = (u8 **) sub_DllField_000001F8(0x1C, heap);
            if (o2 != 0) {
                o2 = (u8 **) sub_DllField_00000988(o2);
            }
            M2C_FIELD(arg0, u8 ***, 0xC4) = o2;
            sub_DllField_00000990(o2, M2C_FIELD(arg0, void **, 0x2C), heap, 1);
        }
    }
    M2C_FIELD(arg0, u8 *, 0) = 1;
}
