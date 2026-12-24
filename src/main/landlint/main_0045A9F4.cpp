//! 0x0045A9F4 sub_main_0045A9F4
#include "types.h"
#include "main/Unk_main_RecordList_0045A9F4.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_0045AC9C(Unk_main_RecordList_0045A9F4 *, Unk_main_struct_003CB3D4 *, u8);

extern "C" s32 sub_main_0045A9F4(Unk_main_RecordList_0045A9F4 *self, u32 id) {
    Unk_main_struct_003CB3D4 *rec = self->Find(id);
    u8 flags;
    if (rec == 0 || (flags = rec->m_3d9, (flags & 3) != 0)) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    sub_main_0045AC9C(self, rec, flags);
    return 1;
}
