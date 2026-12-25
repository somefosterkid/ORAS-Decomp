//@flags: fpreg
//! DllField:0x0001F41C sub_DllField_0001F41C
#include "types.h"
#include "MathTypes.h"
#include "HeapNew.h"
#include "main/Unk_main_cueplayer.h"
#include "DllField/Unk_DllField_8B35C.h"
#include "DllField/Unk_DllField_vtable_00107754.h"
#include "DllField/Unk_DllField_vtable_001073D0.h"
#include "DllField/sub_DllField_00000328.h"
#include "proto/sub_DllField_00000548.h"
#include "proto/sub_DllField_00000550.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00000C40.h"

extern "C" void sub_DllField_000011A0(Unk_DllField_Msg_0005C034 *, void *);
extern "C" s32 sub_DllField_000011A8(s32, const Vec4 *, const Vec4 *, s32, s32);
extern "C" s32 sub_DllField_0008B35C(Unk_DllField_Self8B35C *self, int mode, u32 id);

static __forceinline Unk_DllField_vtable_00107754 *NewCaptureDemo(void *events) {
    Unk_DllField_vtable_00107754 *demo =
        new ((Unk_main_Heap *) sub_DllField_00000C18(events)) Unk_DllField_vtable_00107754(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, demo);
    return demo;
}

static __forceinline void SetMon(Unk_DllField_vtable_00107754 *demo, const Unk_DllField_Msg_0005C034 *mon, u32 a2, u32 a3, u32 a4) {
    if (mon) {
        demo->m_90 = 1;
        demo->m_84 = *mon;
    } else {
        demo->m_90 = 0;
    }
    demo->m_78 = a2;
    demo->m_7c = a3;
    demo->m_80 = a4;
}

extern "C" s32 sub_DllField_0001F41C(Unk_DllField_vtable_001073D0 *self, Unk_DllField_struct_0001F41C_A1 *sys) {
    Vec4 from;
    Vec4 to;
    from.Set(0.95f, 0.37f, 0.72f, 0.0f);
    to.Set(0.95f, 0.37f, 0.72f, 0.5f);
    switch (self->m_1c) {
    case 0:
        if (self->m_20 >= 0) {
            void *mon = sub_DllField_00000B30((Unk_main_EventPlayer *)sys->m_1c->m_14, self->m_20);
            Unk_DllField_vtable_00107754 *demo = NewCaptureDemo(sys->m_18);
            Unk_DllField_Msg_0005C034 msg;
            void * ptr = mon;  // needed for the match
            sub_DllField_000011A0(&msg, ptr);
            SetMon(demo, &msg, 0x25, -1, -1);
        }
        self->m_1c++;
        break;
    case 1:
        sub_DllField_000011A8(0, &from, &to, 0x19, 0);
        sub_DllField_00000328(0xA0124, 0, -1, 0);
        self->m_1c++;
        break;
    case 2:
        if (sub_DllField_00000550()) {
            sub_DllField_00000548(0, 0x19);
            self->m_1c++;
        }
        break;
    case 3:
        if (sub_DllField_00000550()) {
            if (!sub_DllField_0008B35C(self->m_18->m_104, 1, -1)) {
                Unk_DllField_vtable_001073D0_Owner *owner = self->m_18;
                sub_DllField_00000C40(owner->m_60, 0x27B5, 0, 0, 0, 0, 0);
            }
            self->m_1c++;
        }
        break;
    case 4:
        return 1;
    }
    return 0;
}
