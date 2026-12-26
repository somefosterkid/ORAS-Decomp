//! DllSangoZukan:0x000278E0 sub_DllSangoZukan_000278E0
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00031288.h"
#include <new>
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031150.h"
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

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoZukan_00000628(void *arc, Unk_main_Heap *heap, u32 id, u32 mode);
extern "C" void sub_DllSangoZukan_00000E18(void *p, s32 v, Unk_main_Heap *heap);

// Same game structure with the 0x78 record and the sub_00000628 open factored into one inline helper.
static __forceinline void FillTwin(Unk_DllSangoZukan_vtable_00031288 *obj, s32 r6, Unk_main_Heap *heap, const s32 &arc) {
    M2C_FIELD(obj, s32 *, 0xC) = r6;
    { Unk_main_Heap **at_1 = &M2C_FIELD(obj, Unk_main_Heap **, 8); *at_1 = heap; }
    M2C_FIELD(obj, u64 *, 0x1C) = 0x3F0ULL << 32;
    M2C_FIELD(obj, u8 *, 0x10) = 0x10;
    if (M2C_FIELD(obj, void **, 0x14) == 0) {
        void *p = sub_DllSangoZukan_00000210(0x78, heap);
        if (p != 0) {
            s32 val = 0;
            p = sub_DllSangoZukan_00000628(p, heap, arc, val);
        }
        M2C_FIELD(obj, void **, 0x14) = p;
        sub_DllSangoZukan_00000E18(p, r6, heap);
    }
}

static __forceinline void Step1(Unk_DllSangoZukan_vtable_00031288 *obj_in, Unk_main_Heap *heap) {
    {
                        Unk_main_Heap **at_1 = &M2C_FIELD(obj_in, Unk_main_Heap **, 8);
                        *at_1 = heap;
                    }
}
static __forceinline void Step2(const s32 arc, Unk_DllSangoZukan_vtable_00031288 *obj_in_self, s32 r6, Unk_main_Heap *heap) {
    if (M2C_FIELD(obj_in_self, void **, 0x14) == 0) {
                        void *p = sub_DllSangoZukan_00000210(0x78, heap);
                        if (p != 0) {
                            s32 val = 0;
                            p = sub_DllSangoZukan_00000628(p, heap, arc, val);
                        }
                        M2C_FIELD(obj_in_self, void **, 0x14) = p;
                        sub_DllSangoZukan_00000E18(p, r6, heap);
                    }
}
extern "C" s32 sub_DllSangoZukan_000278E0(Unk_DllSangoZukan_vtable_00031150 *self) {
    
    s32 *g_18;
    Unk_DllSangoZukan_vtable_00031288 *obj = (Unk_DllSangoZukan_vtable_00031288 *)sub_DllSangoZukan_00000210(0x30, M2C_FIELD(self, Unk_main_Heap **, 8));
    if (obj != 0) {
        M2C_FIELD(obj, u8 *, 4) = 0;
        M2C_FIELD(obj, Unk_main_Heap **, 8) = 0;
        { s32 *g_c = &M2C_FIELD(obj, s32 *, 0xC); (*g_c) = 0;
        M2C_FIELD(obj, u8 *, 0x10) = 0;
        M2C_FIELD(obj, void **, 0x14) = 0;
        new (obj) Unk_DllSangoZukan_vtable_00031288;
        {
            g_18 = &M2C_FIELD(obj, s32 *, 0x18);
            g_18[0] = 0;
            g_18[1] = 0;
            g_18[2] = 0;
            g_18[3] = 0;
            g_18[4] = 0;
            g_18[5] = 0;
        } }
}
    {
        Unk_DllSangoZukan_vtable_00031288 * *g_10 = &M2C_FIELD(self, Unk_DllSangoZukan_vtable_00031288 **, 0x10);
        (*g_10) = obj;
        {
            const s32 arc = 0x107;
            
            Unk_DllSangoZukan_vtable_00031288 * obj_in_self = obj;
    
            if (M2C_FIELD(obj_in_self, u8 *, 4) == 0) {
                {
                    s32 r6 = M2C_FIELD(self, s32 *, 0xC);
                    Unk_main_Heap *heap = M2C_FIELD(self, Unk_main_Heap **, 8);
                    Unk_main_Heap * heap_self = heap;
    M2C_FIELD(obj_in_self, s32 *, 0xC) = r6;
                    Step1(obj, heap_self);
                    M2C_FIELD(obj_in_self, u64 *, 0x1C) = 0x3F0ULL << 32;
                    M2C_FIELD(obj_in_self, u8 *, 0x10) = 0x10;
                    Step2(arc, obj_in_self, r6, heap);
                }
                {
                    u8 *at = &M2C_FIELD(obj_in_self, u8 *, 4);
                    *at = 1;
                }
            }
        }
        u32 next = (u32)M2C_FIELD(self, u8 *, 4) + 1U;
        M2C_FIELD(self, u8 *, 4) = (u8)(next % 12U);
        return 1;
    }
}
