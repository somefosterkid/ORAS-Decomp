//! DllField:0x00074158 sub_DllField_00074158
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/Unk_DllField_00074158.h"

extern "C" void sub_DllField_000002B8(void *table, s32 id, Unk_main_vtable_005DE3BC *out);
extern "C" void *sub_DllField_000012A8(void *window, s32 pane);
extern "C" void sub_DllField_000012B0(void *pane, Unk_main_vtable_005DE3BC *text, s32 a);

static __forceinline void Show(Unk_DllField_00074158_Self *self, s32 index, s32 pane, s32 id, Unk_main_vtable_005DE3BC *str)
{
    sub_DllField_000002B8(self->m_c4, id, str);
    sub_DllField_000012B0(sub_DllField_000012A8(self->m_98[index].m_window, pane), str, -1);
}
extern "C" void sub_DllField_00074158(Unk_DllField_00074158_Self *self, s32 index, s32 pane, s32 id)
{
    Unk_main_vtable_005DE3BC str(0x80, self->m_4->m_heap);
    Show(self, index, pane, id, &str);
}
