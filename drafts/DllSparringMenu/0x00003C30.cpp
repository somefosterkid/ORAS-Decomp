//! DllSparringMenu:0x00003C30 sub_DllSparringMenu_00003C30
#include "types.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_00003C30_Arg0.h"

typedef Unk_sub_DllSparringMenu_00003C30_Arg0 Self;
typedef Unk_sub_DllSparringMenu_00003C30_Page Page;
typedef Unk_sub_DllSparringMenu_00003C30_Window Window;

extern "C" void sub_DllSparringMenu_00000188(Window *, s32, s32);
extern "C" void sub_DllSparringMenu_00000190(Window *, s32, s32, s32);
extern "C" void sub_DllSparringMenu_00000198(Window *, s32, s32, s32, s32);
extern "C" void sub_DllSparringMenu_000001B0(Window *, s32, s32, s32);
extern "C" void *sub_DllSparringMenu_000001B8(Window *, s32);
extern "C" void *sub_DllSparringMenu_000001C0(void *, s32);
extern "C" void sub_DllSparringMenu_00000200(Window *, s32, s32, s32);
extern "C" u32 sub_DllSparringMenu_00000218(Unk_sub_DllSparringMenu_00003C30_Save *);
extern "C" s32 sub_DllSparringMenu_00000278(Unk_sub_DllSparringMenu_00003C30_Save *);
extern "C" s32 sub_DllSparringMenu_00000280(Unk_sub_DllSparringMenu_00003C30_Save *);
extern "C" void sub_DllSparringMenu_00000488(Unk_sub_DllSparringMenu_00003C30_Archive *, s32, Unk_sub_DllSparringMenu_00003C30_Save *, s32, void *, s32, s32, s32);
extern "C" u32 sub_DllSparringMenu_00000500(Unk_sub_DllSparringMenu_00003C30_Save *);
extern "C" void sub_DllSparringMenu_00000508(Window *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void sub_DllSparringMenu_00000510(s32, s32);
extern "C" void sub_DllSparringMenu_00002A44(Self *, s32);
extern "C" void sub_DllSparringMenu_000037B8(Self *, s32);

static __forceinline void SetPane(Page *page, const s32 &a, s32 b)
{
    sub_DllSparringMenu_00000190(page->m_4, a, b, 0);
    sub_DllSparringMenu_00000198(page->m_4, a, b, 1, 1);
}

static __forceinline s32 CountBits(u32 bits, s32 num)
{
    s32 count = 0;
    for (s32 i = 0; i < num; i++) {
        if (bits & (1 << i)) {
            count++;
        }
    }
    return count;
}

static __forceinline void * Call1(Window * const &a0, const s32 &a1) { return sub_DllSparringMenu_000001B8(a0, a1); }
extern "C" void sub_DllSparringMenu_00003C30(Self *self)
{
    Window *window = self->m_28->m_0->m_4;
    sub_DllSparringMenu_00000188(window, 0, 1);
    sub_DllSparringMenu_00000188(self->m_28->m_0->m_4, 1, 1);
    sub_DllSparringMenu_00000188(self->m_28->m_0->m_4, 2, 0);
    sub_DllSparringMenu_00000188(self->m_28->m_0->m_4, 3, 0);
    SetPane(self->m_28->m_0, 0, 0);
    SetPane(self->m_28->m_0, 1, 0);
    SetPane(self->m_28->m_0, 1, 1);
    sub_DllSparringMenu_000037B8(self, 0);
    self->m_4c = -1;
    sub_DllSparringMenu_00002A44(self, 0);
    Unk_sub_DllSparringMenu_00003C30_Save *save = self->m_18->m_20;
    const s32 &msg = 0x152;
    {
        void *text = sub_DllSparringMenu_000001C0(Call1(self->m_28->m_0->m_4, 1), msg);
        const s32 &k = 0;
        const s32 &k_2 = 0;
        const s32 &k_3 = 0;
        const s32 &k_4 = 0;
        const s32 &k_5 = 0;
        sub_DllSparringMenu_00000488(self->m_10, k, save, k_2, text, k_3, k_4, k_5);
    }
    s32 count = 0;
    u32 bits0 = sub_DllSparringMenu_00000218(self->m_18->m_20);
    u32 bits1 = sub_DllSparringMenu_00000500(self->m_18->m_20);
    for (s32 i = 0; i < 32; i++) {
        if (bits0 & (1 << i)) {
            count++;
        }
    }
    for (s32 i = 0; i < 16; i++) {
        if (bits1 & (1 << i)) {
            count++;
        }
    }
    sub_DllSparringMenu_00000508(window, 1, 0x150, 8, count, 2, 0, 0, 1);
    Self * self_in = self;
    s32 first = sub_DllSparringMenu_00000278(self_in->m_18->m_20);
    s32 second = sub_DllSparringMenu_00000280(self_in->m_18->m_20);
    sub_DllSparringMenu_00000200(window, 1, 0x1C2, first != 0);
    sub_DllSparringMenu_00000200(window, 1, 0x16E, second != 0 && first == 0);
    sub_DllSparringMenu_00000510(0x100A5, 0);
    Unk_sub_DllSparringMenu_00003C30_Pair pair(0, 1);
    self_in->m_28->m_0->m_14 = pair;
    const s32 &k_6 = 0;
    sub_DllSparringMenu_000001B0(window, k_6, 0x1EA, 0x3B);
    sub_DllSparringMenu_000001B0(window, 0, 0x1EC, 0x41);
    sub_DllSparringMenu_000001B0(window, 0, 0x1EE, 0x42);
    sub_DllSparringMenu_000001B0(window, 0, 0x1F0, 0x43);
    sub_DllSparringMenu_000001B0(window, 0, 0x1F2, 0x44);
    sub_DllSparringMenu_000001B0(window, 0, 0x1F4, 0x45);
    sub_DllSparringMenu_000001B0(window, 0, 0x1F6, 0x46);
    sub_DllSparringMenu_000001B0(window, 0, 0x1F9, 0x48);
    sub_DllSparringMenu_000001B0(window, 0, 0x1FD, 0x49);
    self_in->m_54 = 0;
}
