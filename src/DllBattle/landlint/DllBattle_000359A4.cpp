//! DllBattle:0x000359A4 sub_DllBattle_000359A4
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
#include "DllBattle/Btl_Seq0005FA68.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"
#include "DllBattle/sub_DllBattle_0005FE28.h"

static __forceinline Btl_Step0005FA68_50 *Make50(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return reinterpret_cast<Btl_Step0005FA68_50 *>(sub_DllBattle_00060404(mem, heap, res, work->m_80, param->m_9c4));
}

static __forceinline Btl_Step0005FA68_54 *Make54(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return reinterpret_cast<Btl_Step0005FA68_54 *>(sub_DllBattle_000600D8(mem, heap, res, work->m_80, param->m_9c4));
}

static __forceinline Btl_Step0005FA68_58 *Make58(void *mem, Unk_main_Heap *heap, void *res, Btl_Work0005FA68 *work, Btl_Param0005FA68 *param)
{
    return sub_DllBattle_0005FE28(mem, heap, res, work->m_80, param->m_9c4);
}

static __forceinline Btl_Step0005FA68_50 *NewStep50(Btl_Seq0005FA68 *self, void *res, Unk_main_Heap *heap)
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

static __forceinline void InitArg(Btl_ItemArg0005FA68 &arg, u32 item)
{
    arg.m_4 = 0;
    arg.m_d = 1;
    arg.m_0 = item;
    arg.m_5 = 0;
    arg.m_c = 0;
}

extern "C" void sub_DllBattle_000359A4(Btl_Seq0005FA68 *self)
{
    switch (self->m_68->GetResult()) {
    case 1: {
        Btl_ItemArg0005FA68 arg;
        u32 item = self->m_68->GetItem();
        self->m_7c = item;
        self->m_state = 8;
        self->m_4c = self->m_6c;
        InitArg(arg, item);
        arg.m_8 = self->m_ctx.m_work->vf17()->f_DllBattle_0007C71C(self->m_78);
        arg.m_c = self->m_41[self->m_78];
        self->m_6c->vf6(&arg);
        return;
    }
    case 0:
        if (self->m_68) {
            delete self->m_68;
            self->m_68 = 0;
        }
        if (self->m_6c) {
            delete self->m_6c;
            self->m_6c = 0;
        }
        if (!self->m_50) {
            self->m_50 = NewStep50(self, self->m_ctx.m_work->m_2c, self->m_ctx.m_work->m_1c);
        }
        if (!self->m_54) {
            self->m_54 = NewStep54(self, self->m_ctx.m_work->m_1c, self->m_ctx.m_work->m_2c);
        }
        if (!self->m_58) {
            self->m_58 = NewStep58(self, self->m_ctx.m_work->m_1c, self->m_ctx.m_work->m_2c);
        }
        self->m_50->vf4(0);
        self->m_54->vf4(0);
        self->m_58->vf4(0);
        self->m_state = 3;
        self->m_4c = self->m_58;
        {  // needed for the match
            Btl_PokeArg0005FA68 arg;
            arg.m_0 = static_cast<Unk_DllBattle_PokeParam *>(sub_DllBattle_0005F938(reinterpret_cast<Unk_DllBattle_4DE0C *>(self), self->m_78));
            arg.m_4 = self->m_77;
            self->m_58->vf6(&arg);
        }
        return;
    }
}
