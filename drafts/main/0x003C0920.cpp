//@flags: fpreg
//! 0x003C0920 _ZN24Unk_main_vtable_005DED60D0Ev
#include "types.h"
#define UNK_MAIN_005DED60_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005DED60.h"
#include "main/Unk_ArrayElems_003BEE04.h"

static __forceinline Unk_Elem_sub_main_003C0C40 *Make(const u32 &n, Unk_main_vtable_005DED60 *self)
{
    return new (self->m_3c) Unk_Elem_sub_main_003C0C40[n];
}

inline Unk_main_vtable_005DED60::~Unk_main_vtable_005DED60()
{
    if (m_174 != 0) {
        for (int i = 0; i < m_4.m_22; i++) {
            if (m_174[i] != 0) {
                delete m_174[i];
                m_174[i] = 0;
            }
        }
        delete[] m_174;
        m_174 = 0;
    }
}

// slot 2 (0x003BEE04): the class's first out-of-line virtual, so its vtable and destructors are emitted here
void Unk_main_vtable_005DED60::vf2(u32 count)
{
    m_4c = sizeof(Unk_Elem_sub_main_003C0C40);
    Make(count, this);
}
