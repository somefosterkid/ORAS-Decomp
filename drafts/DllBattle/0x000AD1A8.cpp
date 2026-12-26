//@flags: fpreg
//! DllBattle:0x000AD1A8 _ZN20Unk_DllBattle_Sub190C1EP29Unk_DllBattle_vtable_000E57E0
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/BtlvUiInit.h"
#include "proto/sub_004C8604.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "DllBattle/Unk_DllBattle_vtable_000E57D0.h"
#include "DllBattle/sub_DllBattle_00077C40.h"

extern "C" void sub_0012B740(void *mem, u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllBattle_00000858(void *obj, u32 n);
extern "C" void sub_DllBattle_000D3AD8(void);
extern "C" void sub_DllBattle_0005EDD0(Unk_DllBattle_vtable_000E57D0 *list);
extern "C" void sub_DllBattle_00077C40(s8 *slots);

Unk_DllBattle_Sub190::Unk_DllBattle_Sub190(Unk_DllBattle_vtable_000E57E0 *view)
    : m_0(view), m_5c(view, this), m_a8(view, this), m_144(view, this), m_1d8(view, this), m_234(view, this),
      m_288(view, this), m_3dc(view, this), m_4c0(view, this), m_584(view, this), m_650(view, this), m_780(view, this),
      m_a1d(0) {
    m_34 = 0;
    Unk_main_Heap *heap = m_0->m_heap;
    m_8fc = new (heap) Unk_main_vtable_005DE3BC(0x640, heap);
    m_900 = new (heap) Unk_main_vtable_005DE3BC(0x640, heap);
    m_43.Clear();
    m_14 = 0;
    m_a1c = true;
    void *pad = sub_00117550(m_0->m_2b8, 0);
    if (sub_004C8604(pad, 0x100, 0) && sub_004C8604(pad, 0x200, 0)) m_a1c = false;
}
