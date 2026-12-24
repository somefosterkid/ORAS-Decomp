//@flags: fpreg
//! 0x0046C5E8 sub_main_0046C5E8
#include "types.h"
#include "Unk_IntrusiveListUsers.h"
extern "C" void sub_main_0047748C(void *);
extern "C" void sub_main_0046C5E8(Unk_main_0046C5E8_Owner *arg0) {
    Unk_IntrusiveIterator it = arg0->m_list.begin();
    if (it != arg0->m_list.end()) {
        do {
            Unk_main_0046C5E8_Elem &e = static_cast<Unk_main_0046C5E8_Elem &>(*(it++).m_p);
            sub_main_0047748C(&e);
        } while (it != arg0->m_list.end());
    }
}
