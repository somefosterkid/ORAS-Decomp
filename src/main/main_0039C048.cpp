//@flags: fpreg
#include "types.h"
#include "main/Unk_main_0039C048_Elem.h"
#include "Unk_main_vtable_005DE120.h"
//! 0x0039C048 sub_main_0039C048
static __forceinline void Piece1(Unk_main_0039C048_Elem **elem) { (*elem)->m_14c = 0.0f; (*elem)->m_150 = 0; }
extern "C" void sub_main_0039C048(Unk_main_vtable_005DE120 *object) {
    f32 value;
    Unk_main_0039C048_Elem **elem2;
    Unk_main_0039C048_Elem **elem;
    Unk_main_0039C048_Elem *elem3;
    Unk_main_0039C048_Tail *tail;
    elem = reinterpret_cast<Unk_main_0039C048_Elem **>(object->m_8c->m_begin);
    elem2 = reinterpret_cast<Unk_main_0039C048_Elem **>(object->m_8c->m_end);
    if (elem != elem2) {
        do {
            (*elem)->m_148 = 1;
            Piece1(elem);
            elem3 = *elem;
            tail = &elem3->m_15c;
            f32 value2 = 0.0f;
            value = tail->m_1c(elem3->m_17c, tail->m_14, tail->m_18, value2);
            elem = elem + 1;
            tail->m_c = (f32) tail->m_8;
            tail->m_8 = value;
        } while (elem != elem2);
    }
}
