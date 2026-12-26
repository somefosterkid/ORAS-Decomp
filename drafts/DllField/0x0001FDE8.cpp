//! DllField:0x0001FDE8 sub_DllField_0001FDE8
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/Unk_sub_DllField_0001FDE8.h"
extern "C" const Unk_DllField_Data_000F3400 data_DllField_000F3400;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_vtable_005DE3BC *sub_DllField_00000290(void *mem, u32 capacity, Unk_main_Heap *heap);
extern "C" Unk_DllField_Obj1D4_0001FDE8 *sub_DllField_000012B8(void *mem);
extern "C" void sub_DllField_000012C0(Unk_DllField_Obj1D4_0001FDE8 *obj, s32 index, const Unk_DllField_Rec20_0001FDE8 *rec, const Vec3 *vecs);

static __forceinline Unk_DllField_Obj1D4_0001FDE8 *NewObj(Unk_main_Heap *heap)
{
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_Obj1D4_0001FDE8), heap);
    if (mem != 0) {
        return sub_DllField_000012B8(mem);
    }
    return (Unk_DllField_Obj1D4_0001FDE8 *)mem;
}

static __forceinline void Part1(Unk_DllField_Rec20_0001FDE8 *recs_1) { recs_1 [ 0 ] = data_DllField_000F3400 . m_84 ; recs_1 [ 1 ] = data_DllField_000F3400 . m_A4 ; }
extern "C" Unk_DllField_Owner_0001FDE8 *sub_DllField_0001FDE8(Unk_DllField_Owner_0001FDE8 *self, Unk_DllField_Ctx_0001FDE8 *ctx, s32 arg2, s32 arg3, s32 arg4)
{
    self->m_0 = arg3;
    self->m_4.Set(ctx, arg2);
    self->m_21 = 0;
    self->m_22 = 0;
    self->m_24 = arg4;
    Unk_main_Heap *heap = ctx->m_4;
    Unk_DllField_Rec20_0001FDE8 recs[2];
    Part1(recs);
    Vec3 vecs[3][3];
    { float k0 = 0.0f; vecs[0][0].Set(k0, 0.0f, 296.0f);
     }{ float k1 = 0.0f; vecs[0][1].Set(k1, 1.0f, 0.0f);
     }{ float k2 = 0.0f; vecs[0][2].Set(k2, 0.0f, -100.0f);
     }{ float k3 = 0.0f; vecs[1][0].Set(k3, 0.0f, 296.0f);
     }{ float k4 = 0.0f; vecs[1][1].Set(k4, 1.0f, 0.0f);
     }{ float k5 = 0.0f; vecs[1][2].Set(k5, 0.0f, -100.0f);
     }{ float k6 = 0.0f; vecs[2][0].Set(k6, -290.0f, 1.0f);
     }{ float k7 = 0.0f; vecs[2][1].Set(k7, 1.0f, 0.0f);
     }vecs[2][2].Set(0.0f, -290.0f, 0.0f);
    self->m_C = NewObj(heap);
    sub_DllField_000012C0(self->m_C, 0, &recs[0], vecs[0]);
    sub_DllField_000012C0(self->m_C, 1, &recs[0], vecs[0]);
    self->m_10 = NewObj(heap);
    sub_DllField_000012C0(self->m_10, 0, &recs[1], vecs[2]);
    sub_DllField_000012C0(self->m_10, 1, &recs[1], vecs[2]);
    void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE3BC), heap);
    Unk_main_vtable_005DE3BC *c = (Unk_main_vtable_005DE3BC *)mem;
    if (mem != 0) {
        c = sub_DllField_00000290(mem, 0x3c, heap);
    }
    self->m_1C = c;
    return self;
}
