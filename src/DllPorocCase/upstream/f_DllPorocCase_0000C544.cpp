// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000C544.cpp
// file: src/main/unsorted/f_DllPorocCase_0000C544__DllPorocCase_0x0000C544.cpp
// Structs, fields and names are guesses; offsets, types and calls are from the binary.
#include "types.h"
#include "DllPorocCase/upstream/f_DllPorocCase_0000C544_classes.h"

//! DllPorocCase:0x0000C544 f_DllPorocCase_0000C544
extern "C" {
void* f_DllPorocCase_000001AC(u32 size, void* heap);
void* f_DllPorocCase_0000043C();
void* f_DllPorocCase_0000050C(void*);
Unk_CaseButtons* f_DllPorocCase_000006A4(void* memory, void* heap, void* pad, u32 count, s32 none);
void* f_DllPorocCase_000004DC(Unk_CaseView*);
void* f_DllPorocCase_0000056C(void* layout, u32 id);
void f_DllPorocCase_00000BF4(Unk_CaseButtons*, void* heap, u32 at, void* layout, u32 pane, u32 a, u32 b, u32 c, Unk_CaseView* owner);
void f_DllPorocCase_000006B4(Unk_CaseButtons*, u32 at, u32 sound);
void f_DllPorocCase_000006BC(Unk_CaseButtons*, u32 at, u32 key, u32 none);
}
extern "C" void f_DllPorocCase_0000C544(Unk_CaseView* me) {
    void* memory = f_DllPorocCase_000001AC(0x30, me->m_heaps->GetHeap());
    me->m_buttons = memory != 0 ? f_DllPorocCase_000006A4(memory, me->m_heaps->GetHeap(), f_DllPorocCase_0000050C(f_DllPorocCase_0000043C()), 4, -1) : 0;
    f_DllPorocCase_00000BF4(me->m_buttons, me->m_heaps->GetHeap(), 0, f_DllPorocCase_0000056C(f_DllPorocCase_000004DC(me), 0), 0x128, 0x11, 0x21, 0x31, me);
    f_DllPorocCase_00000BF4(me->m_buttons, me->m_heaps->GetHeap(), 1, f_DllPorocCase_0000056C(f_DllPorocCase_000004DC(me), 0), 0x15F, 0x12, 0x22, 0x32, me);
    f_DllPorocCase_000006B4(me->m_buttons, 0, 0x60003);
    f_DllPorocCase_000006B4(me->m_buttons, 1, 0x60003);
    f_DllPorocCase_000006BC(me->m_buttons, 1, 0x20, 0);
    f_DllPorocCase_00000BF4(me->m_buttons, me->m_heaps->GetHeap(), 2, f_DllPorocCase_0000056C(f_DllPorocCase_000004DC(me), 0), 4, 0x13, 0x23, 0x33, me);
    f_DllPorocCase_000006B4(me->m_buttons, 2, 0x60001);
    f_DllPorocCase_000006BC(me->m_buttons, 2, 0x80, 0);
    f_DllPorocCase_00000BF4(me->m_buttons, me->m_heaps->GetHeap(), 3, f_DllPorocCase_0000056C(f_DllPorocCase_000004DC(me), 0), 2, 4, 0x14, 0x24, me);
    f_DllPorocCase_000006B4(me->m_buttons, 3, 0x60001);
}

