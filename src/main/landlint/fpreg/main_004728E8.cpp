//@flags: fpregNoai
//! 0x004728E8 sub_main_004728E8
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005DED90.h"
#include "main/Unk_main_struct_003C4E64.h"
#include "main/sub_main_003C4EAC.h"
#include "proto/sub_main_003C5108.h"

static __forceinline f32 GetFrame(const Unk_main_vtable_005E0EF0 *self) {
    if (self->m_341 == false) {
        return 0.0f;
    } else {
        const Unk_main_vtable_005DED90_4 *info = &self->m_20->m_4;  // needed for the match
        return info->m_10;
    }
}

static __forceinline f32 GetEndFrame(const Unk_main_vtable_005E0EF0 *self) {
    if (self->m_341 == false) {
        return 0.0f;
    } else {
        const Unk_main_vtable_005DED90_4 *info = &self->m_20->m_4;  // needed for the match
        return info->m_18;
    }
}

extern "C" void sub_main_004728E8(Unk_main_vtable_005E0EF0 *self) {
  Unk_main_vtable_005E0EF0 * self2 = self;  // needed for the match
    if (self2->m_420 == 0) {
        return;
    }
    Unk_main_struct_003C4E64 *script = self2->m_428;
    if (script == 0) {
        return;
    }
    Unk_main_vtable_005E0EF0 * object = self2;  // needed for the match
    s32 frame = (s32)GetFrame(self2);
    s32 end = (s32)GetEndFrame(object);
    if (frame < 0) {
        frame = 0;
    }
    if (self2->m_350 != 0 && script->m_1c != 0) {
        sub_main_003C5108(script);
    }
    s32 pos = self2->m_428->m_14;
    if (self2->m_428->m_1c != 0) {
        pos = end;
    }
    bool first = false;
    if (self2->m_350 != 0) {
        first = true;
    }
    bool stop = false;
    while ((pos <= frame && !stop) || first) {
        first = false;
        sub_main_003C4EAC(self2->m_428);
        if (self2->m_428->m_1c != 0) {
            if (self2->m_350 != 0) {
                sub_main_003C5108(self2->m_428);
            } else if (!(frame > pos)) {
                if (frame == end) {
                    if (self2->m_33b != 0) {
                        sub_main_003C5108(self2->m_428);
                    } else {
                        stop = true;
                    }
                }
            } else {
                stop = true;
            }
            pos = end;
        } else {
            pos = self2->m_428->m_14;
        }
    }
}
