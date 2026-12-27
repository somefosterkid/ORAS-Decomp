//@flags: fpreg
//! DllField:0x0005C1B8 sub_DllField_0005C1B8
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldHeap.h"
#include "DllField/sub_DllField_00002478.h"
#include "DllField/Unk_DllField_GameManager_000B06B4.h"
#include "DllField/Unk_DllField_PmnGameData.h"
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

extern "C" {
Unk_DllField_GameManager_000B06B4 *sub_DllField_000002A8(void);
Unk_DllField_Heap *sub_DllField_00000278(s32 id);
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
void *sub_DllField_000010A8(void *p, s32 kind);
Unk_DllField_Obj_00002478 *sub_DllField_00002E90(void *block, Unk_DllField_Heap *heap, void *sel);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
u32 sub_DllField_00000B38(void *mon, u32 mode);
u32 sub_DllField_00000B40(void *mon);
u32 sub_DllField_00001038(void *mon);
u32 sub_DllField_00002D28(u8 v);
u32 sub_DllField_00002D30(u8 v);
u32 sub_DllField_000030F0(u8 v);
u32 sub_DllField_000030F8(u8 v);
}

extern "C" s32 sub_DllField_0005C1B8(s32 unused, u8 *args)
{
    u16 kind = (u16)M2C_FIELD(args, u32 *, 4);
    u32 box = M2C_FIELD(args, u32 *, 8);
    u32 slot = M2C_FIELD(args, u32 *, 12);
    Unk_DllField_GameManager_000B06B4 *gm = sub_DllField_000002A8();
    Unk_DllField_GameData_000B06B4 *gd = gm->m_1c;
    void *m14 = M2C_FIELD(gd, void **, 0x14);
    Unk_DllField_Heap *heap = sub_DllField_00000278(8);
    u8 *part = M2C_FIELD(gd, u8 **, 0) + 0x2F400 + 0x398;
    Unk_DllField_Obj_00002478 *obj;
    s32 result;

    if (box != 0xFE) {
        if (box == 0xFF || box >= 0x1F || slot >= 0x1E) {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        obj = sub_DllField_00002478(part, box, slot, heap);
        if (obj == 0) {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
    } else {
        void *found = sub_DllField_000010A8(m14, slot);
        if (found == 0) {
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
        void *block = sub_DllField_000001F8(0x10, heap);
        if (block == 0) {
            return 0;
        }
        obj = sub_DllField_00002E90(block, heap, found);
        if (obj == 0) {
            return 0;
        }
    }

    if (sub_DllField_00000B38(obj, 2) != 0) {
        result = 1;
    } else if ((sub_DllField_00002D30((u8)kind) != 0 || sub_DllField_00002D28((u8)kind) == sub_DllField_00000B40(obj)) &&
               (sub_DllField_000030F0((u8)kind) != 0 || sub_DllField_000030F8((u8)kind) == sub_DllField_00001038(obj))) {
        result = 3;
    } else {
        result = 2;
    }
    obj->vf2();
    return result;
}
