//! 0x003B5A44 _ZN24Unk_main_vtable_005DE8D4C1EPvPKS_
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "DllFieldEventScreenEffect/Unk_DllFieldEventScreenEffectVtable_00001030.h"

extern "C" u8 *sub_main_003B2A18(void *heap);
extern "C" void sub_main_0012C2BC(Unk_main_vtable_005DE8D4_Child *child, u8 *a, u8 *b);
extern "C" Unk_main_vtable_005DE8D4_Child *sub_main_0014FBDC(void *mem);
extern "C" void sub_main_003B33D0(Unk_main_vtable_005DE8D4_Child *child, Unk_main_vtable_005DE8D4_Record *out);
extern Unk_main_vtable_005DE8D4_Record data_00687918;

static __forceinline void CopyIn(Unk_main_vtable_005DE8D4 *self, Unk_main_vtable_005DE8D4_Record *record)
{
    self->Load(record);
}

Unk_main_vtable_005DE8D4::Unk_main_vtable_005DE8D4(void *heap, const Unk_main_vtable_005DE8D4 *src) : m_4(0), m_8(0), m_c(0) {
    m_4 = sub_main_003B2A18(heap);
    Unk_main_vtable_005DE8D4_Child *c = (Unk_main_vtable_005DE8D4_Child *)sub_main_001235A8(sizeof(Unk_main_vtable_005DE8D4_Child), (Unk_main_Heap *)heap);
    if (c != 0) {
        c = sub_main_0014FBDC(c);
    }
    m_c = c;
    sub_main_0012C2BC(m_c, m_4, 0);
    sub_main_003B33D0(src->m_c, &data_00687918);
    CopyIn(this, &data_00687918);
}
