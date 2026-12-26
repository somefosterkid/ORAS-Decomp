//! DllDendouDemo:0x00001AB4 sub_DllDendouDemo_00001AB4
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Slot00001AB4.h"
extern "C" void sub_DllDendouDemo_00002074(Unk_DllDendouDemo_Slots00001AB4 *, Unk_DllDendouDemo_Slot00001AB4 *);
extern const Vec3 data_DllDendouDemo_00000094[];
extern const u32 data_DllDendouDemo_000040BC[];

extern "C" void sub_DllDendouDemo_00001AB4(Unk_DllDendouDemo_Owner00001AB4 *self, s32 index, s32 type)
{
    Unk_DllDendouDemo_Owner00001AB4 *self_s = self;
    self_s->m_work->Show(index, true);
    Unk_DllDendouDemo_Slots00001AB4 *work = self->m_work;
    work->Place(index, data_DllDendouDemo_00000094[type], data_DllDendouDemo_000040BC[type]);
    sub_DllDendouDemo_00002074(work, &work->m_slots[index]);
}
