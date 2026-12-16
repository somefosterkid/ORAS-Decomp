//! DllField:0x0008F710 sub_DllField_0008F710
#include "types.h"
#include "proto/sub_DllField_0008F730.h"
#include "DllField/Unk_DllField_0008F710.h"

// the game's code falls through into sub_DllField_0008F730 for the second sub-object
extern "C" void sub_DllField_0008F710(Unk_DllField_0008F710 *p) {
    sub_DllField_0008F730(&p->m_740);
    sub_DllField_0008F730(&p->m_77C);
}
