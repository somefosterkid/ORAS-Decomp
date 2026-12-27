//@flags: fpreg
//! DllField:0x0005EE28 sub_DllField_0005EE28
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_00000B28.h"
#include "types.h"
#include <stddef.h>
#include "DllField/FieldTaskReq.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/Unk_Field36.h"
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

typedef u32 (*FieldTaskResFn)(void *obj);

extern "C" void sub_DllField_0008886C_proto(void);
extern "C" void *sub_DllField_0008886C(void *sys);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000520(u32 *mem, u32 size);
extern "C" void sub_DllField_00001988(void *res0, void *heap, u32 size, u32 zero);
extern "C" u8 sub_DllField_00000B38(Unk_main_CueReader *node, s32 n);
extern "C" s32 sub_DllField_00003230(Unk_main_CueReader *node);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);

extern "C" u32 data_DllField_000F7584[2];
extern "C" u32 *data_DllField_00142288;

static __forceinline u32 CallFieldRes(void *obj)
{
    void **vt = M2C_FIELD(obj, void ***, 0);
    FieldTaskResFn fn = M2C_FIELD(vt, FieldTaskResFn *, 0x34);
    return fn(obj);
}

static __forceinline void * InitFieldTaskReq(FieldTaskReq &req)
{
    req.kind = 0x10;
    req.id = 0;
    req.value = 0;
    req.flag = 0;
    req.res = 0;
    req.zero = 0;
    req.obj = 0;
    req.size = 0;
    req.p = 0;
    req.q = 0;
}

static __forceinline void SetFieldTaskOut(FieldTaskReq &req, void *obj, const u32 &size, u32 *const &p, u32 *q)
{
    req.obj = obj;
    req.size = size;
    req.p = p;
    req.q = q;
    req.flag = 1;
}

static __forceinline void Piece1(u32 *task_in, const s32 &n, Unk_main_CueReader *node) { task_in [ n + 1 ] = sub_DllField_00003230 ( node ) - 1 ; }
extern "C" u32 sub_DllField_0005EE28(void)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    void *sys = work->m_sys0C;
    void *dev = M2C_FIELD(sys, void **, 0x48);
    void *res0 = sub_DllField_0008886C(dev);
    void *heap = M2C_FIELD(dev, void **, 4);
    void *owner = M2C_FIELD(dev, void **, 0x10);
    Unk_main_Heap * ld0 = (Unk_main_Heap *)heap; u32 *task = (u32 *)sub_DllField_000001F8(0xb4, ld0);
    if (task != 0) {
        sub_DllField_00000520(task, 0xb4);
    }
    task[7] = 0;
    task[8] = 0;
    task[9] = 0;
    task[10] = 0;
    task[11] = 0;
    u32 * task_in = task;
    task_in[12] = 0;
    task_in[0] = 0x68;
    const s32 &k = 0x68;
    sub_DllField_00001988(res0, heap, k, 0);
    {
        void *holder = M2C_FIELD(sys, void **, 0x1c);
        {
            Unk_main_EventPlayer *src = M2C_FIELD(holder, Unk_main_EventPlayer **, 0x14);
            u32 count = sub_DllField_00000B28(src);
            s32 n = 0;
            for (u32 i = 0; i < count; i++) {
                Unk_main_CueReader *node = sub_DllField_00000B30(src, i);
                if (sub_DllField_00000B38(node, 2) == 0) {
                    Piece1(task_in, n, node);
                    FieldTaskReq req;
                    InitFieldTaskReq(req);
                    req.id = task_in[0];
                    req.value = task_in[n + 1];
                    req.res = CallFieldRes(owner);
                    {
                        u32 *p = task_in + n + 7;
                        {
                            req.obj = owner;
                            u32 *q = task_in + n + 0xd;
                            req.size = 0x80;
                            req.p = p;
                            req.q = q;
                        }
                        req.flag = 1;
                    }
                    sub_DllField_00001358(res0, (Unk_DllField_EffectReq *)(&req));
                    n = n + 1;
                }
            }
        }
    }
    for (u32 i = 0; i < 2; i++) {
        FieldTaskReq req;
        void * r_ = InitFieldTaskReq(req);
        req.id = task_in[0];
        req.value = data_DllField_000F7584[i];
        req.res = CallFieldRes(owner);
        SetFieldTaskOut(req, r_, 0x80, task_in + i + 0x13, task_in + i + 0x15);
        sub_DllField_00001358(res0, (Unk_DllField_EffectReq *)(&req));
    }
    if (data_DllField_00142288 != 0) {
        s32 kept = 0;
        sub_DllField_00000330(0, kept, 0);
    }
    data_DllField_00142288 = task_in;
    return 0;
}
