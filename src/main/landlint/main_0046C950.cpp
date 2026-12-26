//! 0x0046C950 sub_main_0046C950
#include "types.h"
#include "Unk_IntrusiveListUsers.h"
typedef Unk_main_0046C5E8_Owner O;
typedef Unk_IntrusiveNode N;
typedef Unk_IntrusiveIterator I;
extern "C" O * sub_main_0046C950(O *p) {
    O*object = p;  // needed for the match
    I it = object->m_list.begin();
    if (it != object->m_list.end()) { do { it = I(it.m_p->m_next); } while (I(it) != I(&object->m_list.m_head)); }
    return p;
}
