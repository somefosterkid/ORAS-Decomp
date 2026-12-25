//! 0x004CD040 sub_main_004CD040
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"

static inline bool TestBit(const u8 *bits, u32 i) {
    return (bits[i >> 3] & (1 << (i & 7))) != 0;
}

extern "C" bool sub_main_004CD040(Unk_main_vtable_005E118C *model, s32 index) {
    ModelMeshRes *mesh = &model->m_28->m_meshes[index];  // needed for the match
    u8 *bits = model->m_5c;
    u16 id = mesh->m_id;
    u8 *bits_in = bits;  // needed for the match
    return TestBit(bits_in, id);
}
