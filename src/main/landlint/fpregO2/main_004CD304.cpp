//@flags: fpregO2
//! 0x004CD304 sub_main_004CD304
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" s32 sub_main_004CD304(Unk_main_vtable_005E118C *model, s32 index, const char *name) {
    Unk_ResNameSet *set = model->m_28->m_meshes[index].m_userData;
    if (set != 0) {
        const char *key = name;  // needed for the match
        s32 found = set->Find(key);
        if (found != 0xffff) {
            return found;
        }
    }
    return -1;
}
