//! DllField:0x000D9068 sub_DllField_000D9068
#include "types.h"
#include "DllField/sub_DllField_000D9068.h"
#include "DllField/FieldMonMessage.h"

static __forceinline f32 Get(Unk_DllField_000D9068 *self, u32 index) {
    if (self->m_70[index] != 0) {
        return self->m_2c->vf52(index);
    }
    return 0.0f;
}
extern "C" f32 sub_DllField_000D9068(Unk_DllField_000D9068 *self, u32 no) {
    u32 index;
    if (no < 4U && (index = no + 3) < 0x10U) return Get(self, index);
    else { sub_DllField_00000330(0, 0, 0); }
    return 0.0f;
}
