//! 0x0012C3D0 _ZN24Unk_main_vtable_005DE8D4C1EPvjjy
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_003FBA14.h"
extern "C" u8 *sub_main_00139FBC(void *heap, u32 a, u32 b, u32 c, u64 d);
extern "C" void sub_main_0012C2BC(Unk_main_vtable_005DE8D4_Child *child, u8 *a, u8 *b);
extern "C" void sub_main_0013A308(Unk_main_vtable_005DE8D4 *self);
extern "C" Unk_main_vtable_005DE8D4_Child *sub_main_0014FBDC(void *mem);
Unk_main_vtable_005DE8D4::Unk_main_vtable_005DE8D4(void *heap, u32 monsNo, u32 level, u64 id) : m_4(0), m_8(0), m_c(0) {
    m_4 = sub_main_00139FBC(heap, monsNo, level, level, id);
    Unk_main_vtable_005DE8D4_Child *c = (Unk_main_vtable_005DE8D4_Child *)sub_main_001235A8(sizeof(Unk_main_vtable_005DE8D4_Child), (Unk_main_Heap *)heap);
    if (c != 0) {
        c = sub_main_0014FBDC(c);
    }
    m_c = c;
    sub_main_0012C2BC(m_c, m_4, 0);
    sub_main_0013A308(this);
}
