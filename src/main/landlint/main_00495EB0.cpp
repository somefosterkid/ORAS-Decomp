//! 0x00495EB0 sub_main_00495EB0
#include "types.h"
#include "main/Unk_main_vtable_005E1940.h"
void sub_003917D0(void *arg, void *obj);
extern "C" void sub_main_00495EB0(Unk_main_vtable_005E1940 *self, void *arg) {
    void *a = arg;
    void *a_72 = a;
    sub_003917D0(a_72, self->m_object6C);
    void *b = a;
    for (s16 i = 0; i < 14; i++) {
        if (self->m_slots78[i].m_object0) sub_003917D0(b, self->m_slots78[i].m_object0);
    }
}
