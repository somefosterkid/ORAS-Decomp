//@flags: fpreg
//! DllBattle:0x0005FA68 sub_DllBattle_0005FA68
#include "types.h"
#include "Unk_Rec16_DllBattle_000612F4.h"
#include "DllBattle/Btl_Seq0005FA68.h"

extern "C" void *_ZnwjP13Unk_main_Heap(u32 size, Unk_main_Heap *heap);
extern "C" u8 sub_DllBattle_0005F9BC(Btl_Seq0005FA68 *self, u8 value);
extern "C" void sub_DllBattle_0005FCF8(Btl_Seq0005FA68 *self);
extern "C" u8 sub_DllBattle_0005FD7C(Btl_Seq0005FA68 *self, u8 value);
extern "C" Btl_Step0005FA68_58 *sub_DllBattle_0005FE28(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
extern "C" Btl_Step0005FA68_54 *sub_DllBattle_000600D8(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
extern "C" Btl_Step0005FA68_50 *sub_DllBattle_00060404(void *mem, Unk_main_Heap *heap, void *res, void *a, void *b);
extern "C" void sub_DllBattle_00060BE8(Btl_Seq0005FA68 *self);
extern "C" void sub_DllBattle_000612F4(Btl_Seq0005FA68 *self, Unk_Rec16_DllBattle_000612F4 *rec);

static __forceinline Btl_Step0005FA68_50 *Make50(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return sub_DllBattle_00060404(mem, heap, res, work->m_80, param->m_9c4);
}

static __forceinline Btl_Step0005FA68_54 *Make54(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return sub_DllBattle_000600D8(mem, heap, res, work->m_80, param->m_9c4);
}

static __forceinline Btl_Step0005FA68_58 *Make58(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return sub_DllBattle_0005FE28(mem, heap, res, work->m_80, param->m_9c4);
}

static __forceinline Btl_Step0005FA68_50 *NewStep50(Btl_Seq0005FA68 *self, Unk_main_Heap *heap, void *res)
{
    void *mem = _ZnwjP13Unk_main_Heap(sizeof(Btl_Step0005FA68_50), heap);
    Btl_Step0005FA68_50 *step = static_cast<Btl_Step0005FA68_50 *>(mem);
    if (mem) {
        step = Make50(mem, heap, res, self->m_ctx.m_work, self->m_ctx.m_param);
    }
    return step;
}

static __forceinline Btl_Step0005FA68_54 *NewStep54(Btl_Seq0005FA68 *self, Unk_main_Heap *heap, void *res)
{
    void *mem = _ZnwjP13Unk_main_Heap(sizeof(Btl_Step0005FA68_54), heap);
    Btl_Step0005FA68_54 *step = static_cast<Btl_Step0005FA68_54 *>(mem);
    if (mem) {
        step = Make54(mem, heap, res, self->m_ctx.m_work, self->m_ctx.m_param);
    }
    return step;
}

static __forceinline Btl_Step0005FA68_58 *NewStep58(Btl_Seq0005FA68 *self, Unk_main_Heap *heap, void *res)
{
    void *mem = _ZnwjP13Unk_main_Heap(sizeof(Btl_Step0005FA68_58), heap);
    Btl_Step0005FA68_58 *step = static_cast<Btl_Step0005FA68_58 *>(mem);
    if (mem) {
        step = Make58(mem, heap, res, self->m_ctx.m_work, self->m_ctx.m_param);
    }
    return step;
}

static __forceinline void ShowStep(Btl_Seq0005FA68 *self)
{
    Unk_Rec16_DllBattle_000612F4 rec;
    sub_DllBattle_000612F4(self, &rec);
    self->m_54->vf6(&rec);
}

extern "C" void sub_DllBattle_0005FA68(Btl_Seq0005FA68 *self)
{
    Btl_Seq0005FA68 * self_l = self;
    switch (self_l->m_5c->GetDC()) {
    case 3:
        self_l->m_state = 5;
        self_l->m_76 = 6;
        self_l->m_4c = self_l->m_60;
        sub_DllBattle_00060BE8(self_l);
        return;
    case 0:
        if (self_l->m_5c) {
            delete self_l->m_5c;
            self_l->m_5c = 0;
        }
        if (self_l->m_60) {
            delete self_l->m_60;
            self_l->m_60 = 0;
        }
        if (self_l->m_64) {
            delete self_l->m_64;
            self_l->m_64 = 0;
        }
        if (!self_l->m_50) {
            self_l->m_50 = NewStep50(self_l, self_l->m_ctx.m_work->m_1c, self_l->m_ctx.m_work->m_2c);
        }
        if (!self_l->m_54) {
            self_l->m_54 = NewStep54(self_l, self_l->m_ctx.m_work->m_1c, self_l->m_ctx.m_work->m_2c);
        }
        if (!self_l->m_58) {
            self_l->m_58 = NewStep58(self_l, self_l->m_ctx.m_work->m_1c, self_l->m_ctx.m_work->m_2c);
        }
        self_l->m_50->vf4(0);
        self_l->m_54->vf4(0);
        self_l->m_58->vf4(0);
        self_l->m_state = 2;
        self_l->m_4c = self_l->m_54;
        self_l->m_74 = 2;
        {
            Unk_Rec16_DllBattle_000612F4 rec;
            sub_DllBattle_000612F4(self_l, &rec);
            self_l->m_54->vf6(&rec);
        }
        return;
    case 1:
        self_l->m_state = 4;
        self_l->m_4c = self_l->m_5c;
        self_l->m_78 = sub_DllBattle_0005FD7C(self_l, self_l->m_78);
        self_l->m_75 = 0;
        sub_DllBattle_0005FCF8(self_l);
        return;
    case 2:
        self_l->m_state = 4;
        
        self_l->m_4c = self_l->m_5c;
        self_l->m_78 = sub_DllBattle_0005F9BC(self_l, self_l->m_78);
        self_l->m_75 = 1;
        sub_DllBattle_0005FCF8(self_l);
        return;
    }
}
