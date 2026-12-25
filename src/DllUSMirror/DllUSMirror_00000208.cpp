//@flags: fpreg
//! DllUSMirror:0x00000208 sub_DllUSMirror_00000208
#include "types.h"
#include "DllUSMirror/Unk_DllUSMirror_vtable_00001060.h"
#include "DllUSMirror/Unk_MirrorModel.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllField/FieldSysChain.h"
#include "DllUSMirror/sub_DllUSMirror_00000180.h"
#include "DllUSMirror/sub_DllUSMirror_00000188.h"
#include "DllUSMirror/sub_DllUSMirror_00000190.h"
#include "DllUSMirror/sub_DllUSMirror_00000198.h"
#include "DllUSMirror/sub_DllUSMirror_000001A0.h"
#include "DllUSMirror/sub_DllUSMirror_000001A8.h"

static __forceinline Unk_MirrorPart *Part(Unk_MirrorModel *obj) { return obj != 0 ? &obj->m_part : 0; }
extern "C" void sub_DllUSMirror_00000208(Unk_DllUSMirror_vtable_00001060 *self)
{
    s32 id = *self->m_0c;
    if (id == -1)
        return;
    Unk_DllUSGymElec_Field *field = sub_DllUSMirror_00000180(self->m_08);
    Unk_MirrorPart *part = Part(sub_DllUSMirror_00000190(sub_DllUSMirror_00000188(self->m_08)->m_c));
    Unk_MirrorList *list;
    if (part == 0 || (list = part->m_c) == 0) {
        sub_DllUSMirror_000001A0(0, 0, 0);
        return;
    }
    s32 first = 1;
    for (s32 i = 0; list->Count() > (u32) i; i++) {
        Unk_MirrorItem *item = list->Get(i);
        if (item == 0)
            continue;
        if (first != 0) {
            sub_DllUSMirror_00000198(field->m_b7c, item, part->m_14, id);
            first = 0;
        } else {
            sub_DllUSMirror_000001A8(field->m_b7c, item, id);
        }
    }
}
