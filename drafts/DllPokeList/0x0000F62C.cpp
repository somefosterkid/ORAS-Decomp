//@flags: fpreg
//! DllPokeList:0x0000F62C sub_DllPokeList_0000F62C
#include "types.h"
#include "DllPokeList/Unk_DllPokeListApp_0000F62C.h"

extern "C" void sub_DllPokeList_000007A4(Unk_main_vtable_005DD490 *heaps, u32 id1, u32 size1, u32 id2, u32 size2);
extern "C" void sub_DllPokeList_0000051C(void);
extern "C" void *sub_DllPokeList_00000624(void);
extern "C" void sub_DllPokeList_00000874(void *a, u32 b);
extern "C" void sub_DllPokeList_0000087C(u32 a, u32 b);
extern "C" Unk_DllPokeListScreen_0000F62C *sub_DllPokeList_0000EDEC(void *mem, Unk_main_vtable_005DD490 *heaps, Unk_DllPokeListContext_0000F62C *context, Unk_DllPokeListLocalWork *work);
extern "C" void sub_DllPokeList_000015E8(void *a, Unk_main_Heap *heap, u32 arg, void *b, void *c);
extern "C" const Unk_DllPokeListData_00012400 data_DllPokeList_00012400;

static __forceinline Unk_DllPokeListScreen_0000F62C * Step1(Unk_DllPokeListApp_0000F62C * &self, void *mem, Unk_DllPokeListScreen_0000F62C *screen) {
    if (mem != 0) {
        screen = sub_DllPokeList_0000EDEC(mem, &self->m_8, self->m_4, self->m_20);
        self->m_28 = screen;
    } else {
        screen = 0;
        self->m_28 = screen;
    }
    return screen;
}
extern "C" void sub_DllPokeList_0000F62C(Unk_DllPokeListApp_0000F62C *self)
{
    sub_DllPokeList_000007A4(&self->m_8, 0x6B, 0x300000, 0x6C, 0x1300000);
    Unk_main_Heap *heap = self->m_8.field_4;
    u32 arg = self->m_8.field_8;
    self->m_24->vf3();
    sub_DllPokeList_0000051C();
    sub_DllPokeList_00000874(sub_DllPokeList_00000624(), self->m_8.field_10);
    sub_DllPokeList_0000087C(self->m_8.field_C, self->m_8.field_10);
    s32 value = self->m_4->m_4;
    self->m_20 = new (heap) Unk_DllPokeListLocalWork(heap, arg, self->m_4->m_4, self->m_4->m_24);
    u32 mode = self->m_4->m_24;
    void *mem = sub_DllPokeList_000001AC(sizeof(Unk_DllPokeListScreen_0000F62C), heap);
    Unk_DllPokeListScreen_0000F62C *screen;
    screen = Step1(self, mem, screen);
    sub_DllPokeList_000015E8(screen->m_3C, heap, arg, screen->m_24, screen->m_28);
    {
        const Unk_DllPokeListPmf_0000F62C table[7] = { data_DllPokeList_00012400.m_130[0], data_DllPokeList_00012400.m_130[1], data_DllPokeList_00012400.m_130[2], data_DllPokeList_00012400.m_130[3], data_DllPokeList_00012400.m_130[4], data_DllPokeList_00012400.m_130[5], data_DllPokeList_00012400.m_130[6] };
        (screen->*table[mode])();
    }
    self->m_24->m_20 = self->m_20;
    self->m_24->m_24 = self->m_28;
    self->m_24->vf8();
}
