//@flags: fpreg
//! 0x004CD704 sub_main_004CD704
#include "types.h"
#include "main/sub_main_004CD704.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" u32 sub_main_004CD704(Unk_main_vtable_005E118C *model, s32 index, const char *name) {
    Unk_ResNameSet *set = model->m_28->m_materials[index].m_shader->m_userData;
    if (set != 0) {
        const char *key = name;  // needed for the match
        s32 found = set->Find(key);
        if (found != 0xffff) {
            return found;
        }
    }
    return -1;
}
