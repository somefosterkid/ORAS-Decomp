//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparringMenu/unsorted/f_DllSparringMenu_0000541C.cpp
// file: src/main/unsorted/f_DllSparringMenu_0000541C__DllSparringMenu_0x0000541C.cpp
#include "types.h"
#include "DllSparringMenu/upstream/f_DllSparringMenu_0000541C_classes.h"

//! DllSparringMenu:0x0000541C f_DllSparringMenu_0000541C
extern "C" void* f_DllSparringMenu_000002B0(u32 size, void* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllSparringMenu_000002B0(size, heap); }

extern "C" {
extern const u8 data_DllSparringMenu_00006378[];
extern const u8 data_DllSparringMenu_000064F4[];
extern const u8 data_DllSparringMenu_00006404[];
extern const Unk_ButtonPanes data_DllSparringMenu_00006584[];
void f_DllSparringMenu_000005B0(Unk_Layout*, Unk_Heaps_f_DllSparringMenu_0000541C*, u32, u32);
void f_DllSparringMenu_000005B8(Unk_Layout*, Unk_Heaps_f_DllSparringMenu_0000541C*, u32, u32, u32);
void f_DllSparringMenu_000005C0(Unk_Layout*, u32, Unk_Heaps_f_DllSparringMenu_0000541C*);
void f_DllSparringMenu_000005C8(Unk_Layout*, u32, const void*, u32, Unk_Heaps_f_DllSparringMenu_0000541C*, u32);
void f_DllSparringMenu_000005D0(Unk_Layout*, u32);
void f_DllSparringMenu_000005D8(Unk_Layout*, const void*, u32);
void f_DllSparringMenu_000005E0(Unk_Layout*, u32, Unk_Heaps_f_DllSparringMenu_0000541C*);
void f_DllSparringMenu_000005E8(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllSparringMenu_000005F0(Unk_Layout*, u32, const void*, u32);
void f_DllSparringMenu_000005F8(Unk_Layout*, u32, u32, Unk_Heaps_f_DllSparringMenu_0000541C*, u32);
void* f_DllSparringMenu_000003D0();
void* f_DllSparringMenu_000003D8(void* work);
void* f_DllSparringMenu_000001B8(Unk_Layout*, u32);
void f_DllSparringMenu_00000608(Unk_Button*, u32, u32);
void f_DllSparringMenu_00000190(Unk_Layout*, u32, u32, u32);
void f_DllSparringMenu_00000198(Unk_Layout*, u32, u32, u32, u32);
}
static u32 GetPane(s32 i, s32 j) {
    return data_DllSparringMenu_00006584[i].panes[j];
}

static void ShowPart(Unk_MenuScreen* me, u32 screen, u32 part) {
    f_DllSparringMenu_00000190(me->layout, screen, part, 0);
    f_DllSparringMenu_00000198(me->layout, screen, part, 1, 1);
}

extern "C" void f_DllSparringMenu_0000541C(Unk_MenuScreen* me, Unk_Heaps_f_DllSparringMenu_0000541C* heaps) {
    me->layout = new (heaps->heap) Unk_Layout(heaps);
    f_DllSparringMenu_000005B0(me->layout, heaps, 0x80, 10);
    f_DllSparringMenu_000005B8(me->layout, heaps, 0, 0, 0);
    f_DllSparringMenu_000005C0(me->layout, 7, heaps);
    f_DllSparringMenu_000005C8(me->layout, 0, data_DllSparringMenu_00006378, 7, heaps, 1);
    f_DllSparringMenu_000005D0(me->layout, 0x10000);
    f_DllSparringMenu_000005D8(me->layout, data_DllSparringMenu_00006378, 7);
    f_DllSparringMenu_000005E0(me->layout, 6, heaps);
    f_DllSparringMenu_000005E8(me->layout, data_DllSparringMenu_000064F4, 0, 6, 0, 0);
    f_DllSparringMenu_000005F0(me->layout, 1, data_DllSparringMenu_00006404, 12);
    f_DllSparringMenu_000005F8(me->layout, 0x2D, 0, heaps, 8);
    me->unk_18 = 1;
    me->unk_14 = 0;
    void* work = f_DllSparringMenu_000003D0();
    for (s32 i = 0; i < 2; i++) {
        me->buttons[i] = new (heaps->heap) Unk_Button(f_DllSparringMenu_000003D8(work), f_DllSparringMenu_000001B8(me->layout, 4), i + 2, heaps->heap, 0);
        f_DllSparringMenu_00000608(me->buttons[i], 3, 0);
        for (s32 j = 0; j < i + 2; j++) {
            me->buttons[i]->AddPane(GetPane(i, j));
        }
    }
    ShowPart(me, 4, 3);
    ShowPart(me, 5, 0);
}

