//! 0x003362B8 sub_main_003362B8
#include "types.h"
#include "Unk_PoolOwner_003362B8.h"
static __forceinline void Release(Unk_FreeList_001882A4 &list, Unk_PoolObj_003362B8 *obj) {
    if (obj != 0) {
        obj->~Unk_PoolObj_003362B8();
        sub_main_001882A4(&list, obj);
    }
}
extern "C" void sub_main_003362B8(Unk_PoolOwner_003362B8 *self, Unk_PoolObj_003362B8 *obj) {
    obj->m_12c = 0;
    Release(self->m_8, obj);
}
