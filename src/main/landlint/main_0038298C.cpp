//! 0x0038298C _ZN24Unk_main_vtable_005DDC90D0Ev
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "Unk_main_vtable_005DDC90.h"
static __forceinline void DestroyContext(Unk_main_vtable_005DDC90_Poly *&context) {
    Unk_main_vtable_005DDC90_Poly *object = context;
    if (object != 0) {
        object->~Unk_main_vtable_005DDC90_Poly();
        object->m_4->Free(object);
        context = 0;
    }
}
Unk_main_vtable_005DDC90::~Unk_main_vtable_005DDC90() {
    DestroyContext(m_14);
    DestroyContext(m_10);
    DestroyContext(m_c);
}
