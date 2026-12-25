//@flags: O2
//! 0x001EBD94 sub_main_001EBD94
#include "types.h"
#include "main/Unk_001EBD94.h"
#include "main/Unk_main_Clone.h"
#include "Unk_FlagBlock.h"
#include "main/sub_main_0014E380.h"
#include "Unk_main_vtable_005D46E4.h"
__forceinline void Copy(Unk_001EBD94_Block *d, const Unk_001EBD94_Block *s) { sub_00145334(d, s, sizeof(*d)); }
static __forceinline void Load(const Unk_001EBD94_Save *s, Unk_001EBD94_Block *d) { Copy(d, &s->m_64278); }
extern "C" s32 sub_main_001EBD94(Unk_001EBD94_Owner *self, Unk_001EBD94_Block *block)
{
    if (block == 0)
        return 0;
    Load(((Unk_001EBD94_Game *)sub_main_0014E380())->m_1c->m_0, block);
    if (block->m_48 != 0) {
        self->m_8 = true;
    } else {
        sub_main_003016E0(block, sizeof(*block));
        self->m_8 = false;
    }
    return self->m_8;
}
