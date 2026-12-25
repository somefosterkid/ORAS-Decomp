//@flags: O2
//! DllDendouDemo:0x00003608 sub_DllDendouDemo_00003608
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004334.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000720.h"
#include "DllDendouDemo/sub_DllDendouDemo_00000728.h"
extern "C" s32 sub_DllDendouDemo_00003608(Unk_DllDendouDemo_vtable_00004334 *self, Unk_DllDendouDemo_Args *args) {
    Unk_DllDendouDemo_Work *work = self->m_work;
    work->m_source = args->m_source;
    work->m_8 = sub_DllDendouDemo_00000720();
    work->m_c = sub_DllDendouDemo_00000728(work->m_source);
    { u8 **at = &work->m_10; *at = work->m_source->m_block->m_base->m_129a0; }
    work->m_14 = work->m_source->m_block->m_8;
    return 1;
}
