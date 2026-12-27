//@flags: fpreg
//! DllField:0x00035AD4 sub_DllField_00035AD4
#include "types.h"
//<header DllField/FieldSeqRewind35AD4.h>
#include "types.h"
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/FieldSeqStep.h"
// The six entries DllField 0x00035AD4 rewinds and detaches. Names are guesses, offsets are the game's.
// the animated model: slot 16 (+0x40) and slot 18 (+0x48) take the frame
#include "DllField/Unk_DllField_Model35AD4.h"
#include "DllField/Unk_DllField_ObjA35AD4.h"
#include "DllField/Unk_DllField_ObjB35AD4.h"
#include "DllField/Unk_DllField_Entry35AD4.h"
#include "DllField/Unk_DllField_Self35AD4.h"
//</header>

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);

static inline void SetFrameA(Unk_DllField_ObjA35AD4 *obj, u32 frame) {
    if (!obj->m_30) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    obj->m_4 = frame;
    obj->m_30->vf16(frame);
    obj->m_30->vf18(obj->m_4);
}

static inline void SetFrameB(Unk_DllField_ObjB35AD4 *obj, u32 frame) {
    if (!obj->m_34) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    obj->m_8 = frame;
    obj->m_34->vf16(frame);
    obj->m_34->vf18(obj->m_8);
}

static inline void DetachA(Unk_DllField_ObjA35AD4 *obj) {
    if (obj->m_30 != 0 && obj->m_40 != 0) {
        sub_DllField_00000EB8(obj->m_40, obj->m_30);
    }
    obj->m_40 = 0;
}

static inline void DetachB(Unk_DllField_ObjB35AD4 *obj) {
    if (obj->m_34 != 0 && obj->m_40 != 0) {
        sub_DllField_00000EB8(obj->m_40, obj->m_34);
    }
    obj->m_40 = 0;
}

extern "C" void sub_DllField_00035AD4(Unk_DllField_Self35AD4 *self) {
    Unk_DllField_Entry35AD4 *entry = self->m_4;
    for (u32 i = 0; i < 6; i++, entry++) {
        if (entry->m_0 == 0) {
            SetFrameA(entry->m_4, 0);
            DetachA(entry->m_4);
            SetFrameB(entry->m_8, 0);
            DetachB(entry->m_8);
            entry->m_0 = 1;
        }
    }
}
