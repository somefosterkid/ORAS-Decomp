//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPCMenu/unsorted/f_DllPCMenu_00002424.cpp
// file: src/main/unsorted/f_DllPCMenu_00002424__DllPCMenu_0x00002424.cpp
// Type and field names are guesses.
#include "types.h"
#include "DllPCMenu/upstream/f_DllPCMenu_00002424_classes.h"

//! DllPCMenu:0x00002424 f_DllPCMenu_00002424
extern "C" {
extern const u32 data_DllPCMenu_000031A8[];
extern const u32 data_DllPCMenu_000031D0[];
void* f_DllPCMenu_000002F8(u32 size, void* heap);
void f_DllPCMenu_000003F8(void* view, Unk_PcHeaps*, u32, u32);
void f_DllPCMenu_00000400(void* view, Unk_PcHeaps*, u32, u32, u32);
void f_DllPCMenu_00000408(void* view, u32, Unk_PcHeaps*);
void f_DllPCMenu_00000410(void* view, u32, Unk_PcHeaps*);
void f_DllPCMenu_00000418(void* view, u32, const u32*, u32, Unk_PcHeaps*, u32);
void f_DllPCMenu_00000420(void* view, u32);
void f_DllPCMenu_00000428(void* view, u32, u32);
void f_DllPCMenu_00000430(void* view, const u32*, u32, u32, u32, u32);
void f_DllPCMenu_00000438(void* view, u32, u32, Unk_PcHeaps*, u32);
void f_DllPCMenu_00000218(void* view, u32, u32, u32, u32);
void* f_DllPCMenu_00000440(u32 size, void* heap, u32);
void f_DllPCMenu_00000448(void* view, u32, Unk_PcIcon*, u32);
void f_DllPCMenu_00000450(void* memory);
void f_DllPCMenu_000022F8(Unk_PcScreen_f_DllPCMenu_00002424* me, Unk_PcHeaps*);
void f_DllPCMenu_00001AE0(Unk_PcScreen_f_DllPCMenu_00002424* me, u32);
void f_DllPCMenu_00001410(Unk_PcScreen_f_DllPCMenu_00002424* me, u32);
void f_DllPCMenu_00000260(void* view, u32, u32, u32);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllPCMenu_000002F8(size, heap); }

static const u32 s_order[15] = { 10, 8, 6, 11, 13, 9, 12, 7, 14, 4, 3, 1, 2, 0, 5 };

static const u32 s_first[6] = { 0, 5, 10, 15, 27, 20 };

extern "C" void f_DllPCMenu_00002424(Unk_PcScreen_f_DllPCMenu_00002424* me, Unk_PcHeaps* heaps) {
    me->m_view = new (heaps->unk_4) t_DllPCMenu_000003F0(heaps);
    f_DllPCMenu_000003F8(me->m_view, heaps, 0x80, 10);
    f_DllPCMenu_00000400(me->m_view, heaps, 0, 0, 0);
    f_DllPCMenu_00000408(me->m_view, 2, heaps);
    f_DllPCMenu_00000410(me->m_view, 2, heaps);
    f_DllPCMenu_00000418(me->m_view, 0, data_DllPCMenu_000031A8, 2, heaps, 1);
    f_DllPCMenu_00000420(me->m_view, 0x10000);
    f_DllPCMenu_00000428(me->m_view, 1, 0);
    f_DllPCMenu_00000430(me->m_view, data_DllPCMenu_000031D0, 0, 2, 1, 0);
    f_DllPCMenu_00000438(me->m_view, 0x5c, 1, heaps, 8);
    f_DllPCMenu_00000218(me->m_view, 1, 8, 1, 1);
    f_DllPCMenu_00000218(me->m_view, 0, 0, 1, 1);
    Unk_PcIcon* icons = static_cast<Unk_PcIcon*>(f_DllPCMenu_00000440(sizeof(Unk_PcIcon) * 36, heaps->unk_4, 1));
    for (s32 row = 0; row < 6; row++) {
        for (s32 i = 0; i < 6; i++) {
            s32 at = row * 6 + i;
            Unk_PcIcon* icon = &icons[at];
            icon->text = at + 15;
            icon->kind = 1;
            icon->x = s_order[i + 9];
            icon->width = 0x62;
            icon->y = s_first[row];
        }
    }
    f_DllPCMenu_00000448(me->m_view, 1, icons, 36);
    f_DllPCMenu_00000450(icons);
    f_DllPCMenu_000022F8(me, heaps);
    f_DllPCMenu_00001AE0(me, 0);
    f_DllPCMenu_00001410(me, 0);
    f_DllPCMenu_00000260(me->m_view, 0, 0x67, 0);
}

