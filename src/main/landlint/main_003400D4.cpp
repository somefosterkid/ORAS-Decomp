//! 0x003400D4 sub_main_003400D4
#include "types.h"
#include "proto/sub_main_0044FC88.h"
#include "proto/sub_main_0033B918.h"
#include "Unk_main_vtable_005DCDCC.h"
extern "C" void *sub_main_003400D4(Unk_main_vtable_005DCDCC *self) {
sub_main_0044FC88(0x60008, 0, -1, 0);
self->m_164 = 1;
self->m_158->m_20 = 3;
sub_main_0033B918(self->m_13c, 0);
sub_main_0033B918(self->m_13c->m_1094, 0);
Unk_Node1E4 *n = self->m_40->m_14->m_1c->m_1e4;
n->m_08 = -1;
return n;
}
