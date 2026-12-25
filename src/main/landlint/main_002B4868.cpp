//! 0x002B4868 sub_main_002B4868
#include "types.h"
#include "main/Unk_main_002B4868.h"

static inline void Unk_main_002B4868_Clear(Unk_main_002B4868_List &list) {
    list.m_8 = 0;
    list.m_0 = &list;
    list.m_4 = &list;
}
extern "C" void sub_main_002B4868(Unk_main_002B4868_Obj *self) {
 Unk_main_002B4868_Clear(self->m_0);
 Unk_main_002B4868_Clear(self->m_C);
 self->m_18 = 0;
 self->m_1C = 0;
 self->m_20 = 0;
 self->m_24 = 0;
}
