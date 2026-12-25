//@flags: fpreg
//! 0x003BE340 sub_main_003BE340
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"
#include "main/Unk_main_RecordSet_001EAC2C.h"
#include "main/sub_main_003BD7B8.h"
#include "main/sub_main_003BF7E8.h"
#include "main/sub_main_003C0B30.h"

extern "C" const u8 *sub_main_003BE340(Unk_main_vtable_005DECDC *self, const u8 *stream, Unk_main_Heap *heap) {
    u8 flags = *stream;
    const u8 *next = stream + 1;
    const u8 *p = next;
    if (flags & 1) {
        sub_00126174("ExtraMotion can not have InterestLimit\n");
        return p;
    }
    if (!(flags & 2)) {
        self->m_54.m_Count = 0;
        self->m_54.m_Elements = 0;
    } else {
        p = sub_main_003BD7B8(&self->m_54, next, self, heap);
    }
    if (!(flags & 4)) {
        self->m_5C.m_IsValid = 0;
        self->m_c4 = 0;
    } else {
        p = sub_main_003BF7E8(&self->m_5C, p, self, heap, &self->m_54);
        self->m_c4 = 1;
    }
    if (flags & 0x10) {
        p = sub_main_003C0B30(&self->m_78, p, self, heap, &self->m_5C);
    }
    return p;
}
