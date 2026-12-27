//@flags: fpreg
//! DllSangoZukan:0x000263BC sub_DllSangoZukan_000263BC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Screen00030EB8.h"
#include <new>

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoZukan_00000268(Unk_DllSangoZukan_Member28 *list, int n);
extern "C" void *sub_DllSangoZukan_00000D38(Unk_DllSangoZukan_Member28 *list, int n);
extern "C" void sub_DllSangoZukan_00015BB0(Unk_DllSangoZukan_Screen *screen);

static __forceinline Unk_DllSangoZukan_Screen *Create(const Unk_DllSangoZukan_ScreenArg4 &arg)
{
    void *mem = sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_Screen00030EB8), arg.m_0);
    return new (mem) Unk_DllSangoZukan_Screen00030EB8(arg);
}

static __forceinline void Part1(Unk_DllSangoZukan_ScreenOwner000263BC *obj1) {
    obj1 -> m_60 = ( obj1 -> m_60 + 1 ) % 29 ;
    Unk_DllSangoZukan_ScreenOwner000263BC *obj1_in1 = obj1;
    obj1_in1 -> m_68 = true ;
}
extern "C" void sub_DllSangoZukan_000263BC(Unk_DllSangoZukan_ScreenOwner000263BC *self)
{
    void *second;
    switch (self->m_64) {
    case 0:
        {
            void *first = sub_DllSangoZukan_00000268(&self->m_98, 1);
            second = sub_DllSangoZukan_00000D38(&self->m_98, 1);
            Unk_DllSangoZukan_ScreenArg4 arg;
            arg.m_0 = self->m_20;
            arg.m_4 = self->m_24;
            s32 h0_0 = self->m_28;
            arg.m_8 = h0_0;
            arg.m_c = self->m_2c;
            Unk_ZukanLink * h0 = self->m_50;
            arg.m_10 = h0;
            arg.m_14 = self->m_9c;
            arg.m_18 = first;
            arg.m_1c = second;
            Unk_DllSangoZukan_ScreenArg4 h0_1 = arg;
            self->m_c4 = Create(h0_1);
            s32 kept = 1;
            self->m_c4->SetState(kept);
            sub_DllSangoZukan_00015BB0(self->m_c4);
            self->m_64++;
        }
    case 1:
        if (self->m_c4->m_4 != 5) {
            break;
        }
        self->m_64++;
    case 2:
        Part1(self);
        self->m_64 = 0;
        break;
    }
}
