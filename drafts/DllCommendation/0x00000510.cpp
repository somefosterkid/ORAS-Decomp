//@flags: fpreg
//! DllCommendation:0x00000510 sub_DllCommendation_00000510
#include "types.h"
#include "DllCommendation/CommendationStep.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

extern "C" CommendationHost *sub_DllCommendation_000001A0(CommendationStep *self);
extern "C" void sub_DllCommendation_000001A8(void);
extern "C" u32 sub_DllCommendation_000001B0(void);
extern "C" void *sub_DllCommendation_000001B8(u32 size, void *heap);
extern "C" CommendationWork *sub_DllCommendation_000001C0(void *mem, CommendationHeapRef *heap, int a, int b);
extern "C" void sub_DllCommendation_000001C8(CommendationWork *work, CommendationHeapRef *heap, int a);
extern "C" void sub_DllCommendation_000001D0(CommendationWork *work, CommendationHeapRef *heap, int a, int b, const u32 *c, int d, const u32 *e, int f, int g, int h, int i, int j);
extern "C" CommendationWorkSub *sub_DllCommendation_000001D8(void *mem, int a, void *heap);
extern "C" void sub_DllCommendation_000001E0(CommendationWork *work, CommendationWorkListener *listener);
extern "C" s32 sub_DllCommendation_000001E8(void *a0, s32 a1);
extern "C" s32 sub_DllCommendation_000001F0(u32 a, u32 b, u32 c);
extern "C" void sub_DllCommendation_000001F8(void *anim, int a, int b, int c, int d);
extern "C" f32 sub_DllCommendation_00000200(void *anim, int a, int b);
extern "C" void sub_DllCommendation_00000208(void *anim, int a, int b, f32 frame);
extern "C" int sub_DllCommendation_000008F4(CommendationWork *work);
extern "C" void sub_DllCommendation_00000AE4(CommendationWork *work, u8 a, u8 *b, u8 *c, s8 d, u16 e, u8 *f, u8 g, u8 *h, u8 i, u8 *j);
extern "C" const u8 data_DllCommendation_00002200[];
extern "C" const u32 data_DllCommendation_000020E0[];
extern "C" const u64 data_DllCommendation_00002000[];

static __forceinline void SetupTables(CommendationWork *work, CommendationHeapRef *heap, const u32 *table)
{
    sub_DllCommendation_000001D0(work, heap, 0, 2, table - 5, 1, table, 2, 0x30, 1, 0, 8);
}

static __forceinline CommendationWork *InitWork(void *mem, CommendationHeapRef *heap, u32 v)
{
    CommendationWork *work = sub_DllCommendation_000001C0(mem, heap, 0, 0);
    {
        const u8 * *at = &M2C_FIELD(work, const u8 **, 0);
        *at = data_DllCommendation_00002200;
    }
    M2C_FIELD(work, const u8 **, 0x74) = data_DllCommendation_00002200 + 0x40;
    work->m_80 = 0;
    work->m_88 = 0;
    work->m_8c = 0;
    work->m_90 = heap;
    work->m_94 = v;
    work->m_98 = 0;
    work->m_9c = 0;
    work->m_a0 = 0;
    work->m_a4 = 0;
    s32 val = 1;
    sub_DllCommendation_000001C8(work, heap, val);
    CommendationWork * arg1_0 = work;
    CommendationHeapRef * arg1_1 = heap;
    SetupTables(arg1_0, arg1_1, data_DllCommendation_000020E0);
    void *p = sub_DllCommendation_000001B8(sizeof(CommendationWorkSub), heap->m_heap);
    work->m_9c = p ? sub_DllCommendation_000001D8(p, 0xd, heap->m_heap) : 0;
    sub_DllCommendation_000001E0(work, static_cast<CommendationWorkListener *>(work));
    sub_DllCommendation_000001E8(work, 0);
    return work;
}

extern "C" int sub_DllCommendation_00000510(CommendationStep *self)
{
    switch (self->m_state) {
    case 0:
        {
            sub_DllCommendation_000001A0(self);
            sub_DllCommendation_000001A8();
            sub_DllCommendation_000001A0(self);
            u32 v = sub_DllCommendation_000001B0();
            void *mem = sub_DllCommendation_000001B8(sizeof(CommendationWork), self->m_20.m_heap);
            self->m_work = mem ? InitWork(mem, &self->m_20, v) : 0;
            u8 *a = sub_DllCommendation_000001A0(self)->m_shared->m_base->m_129a0;
            u8 *b = sub_DllCommendation_000001A0(self)->m_shared->m_base->m_3418;
            CommendationHost *host = sub_DllCommendation_000001A0(self);
            {
                CommendationParam * p_in = ((CommendationParam *) (self->m_param));
                u8 h0 = p_in->m_3b;
                CommendationParam * h1 = p_in;
                CommendationSave * h2 = host->m_shared->m_base;
                CommendationSave * h2_in = h2;
                sub_DllCommendation_00000AE4(self->m_work, ((u8) (p_in->m_0)), a, b, h1->m_2, h1->m_4, h1->m_6, h0, h1->m_20, h1->m_3a, h2_in->m_13140);
            }
            CommendationWork *w = self->m_work;
            switch (self->m_param->m_1) {
            default:
                sub_DllCommendation_000001F0(0, 0, 0);
            case 0:
                sub_DllCommendation_000001F8(w->m_5c, 0, 3, 1, 1);
                sub_DllCommendation_00000208(w->m_5c, 0, 3, sub_DllCommendation_00000200(w->m_5c, 0, 3));
                w->m_78 = data_DllCommendation_00002000[0];
                w->m_84 = 0;
                break;
            case 1:
                w->m_78 = data_DllCommendation_00002000[1];
                w->m_84 = 0;
                sub_DllCommendation_000001F8(w->m_5c, 0, 3, 1, 1);
                sub_DllCommendation_00000208(w->m_5c, 0, 3, 0.0f);
                break;
            }
            self->m_state++;
        }
    case 1:
        if (sub_DllCommendation_000008F4(self->m_work)) {
            self->m_state++;
        }
        break;
    case 2:
        self->m_state = 0;
        return 1;
    }
    return 0;
}
