//! DllBattle:0x00003188 sub_DllBattle_00003188
#include <new>
#include "DllBattle/Unk_DllBattle_vtable_000E4EA0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5084.h"
#include "DllBattle/Btl_TargetSelect.h"

extern "C" void sub_DllBattle_00003188(Unk_DllBattle_vtable_000E4EA0 *self)
{
    Unk_DllBattle_vtable_000E5084 *scene = new (sub_DllBattle_000001E8(sizeof(Unk_DllBattle_vtable_000E5084), self->m_heap.field_4)) Unk_DllBattle_vtable_000E5084;
    self->m_10 = scene;
    scene->m_4 = self;
}
