//@flags: fpreg
//! 0x0041E2D8 _ZN24Unk_main_vtable_005DFA0CD0Ev
//! 0x0041E35C _ZN24Unk_main_vtable_005DFA0CD1Ev
#include "Unk_main_vtable_005DFA0C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_0047CDB8(void);
static __forceinline void Finalize(Unk_main_vtable_005DFA0C_Poly *poly, Unk_main_vtable_005DFA0C *self) {
    if (poly == 0 || sub_main_0047CDB8() != 0) {
        Unk_main_vtable_005DFA0C_Node *p = self->m_8;
        while (p != 0) {
            Unk_main_vtable_005DFA0C_Node *next = p->m_8;
            delete p;
            p = next;
        }
        delete self->m_4;
    } else {
        sub_00126174(0, 0, 0);
    }
}
Unk_main_vtable_005DFA0C::~Unk_main_vtable_005DFA0C() {
    Finalize(m_4, this);
}
