//@flags: fpreg
//! DllFieldEventFlash:0x00000248 sub_DllFieldEventFlash_00000248
#include "types.h"
#include <new>
#include "DllFieldEventFlash/Unk_DllFieldEventFlash_vtable_0000102C.h"
#include "DllFieldEventScreenEffect/Unk_DllFieldEventScreenEffectVtable_00001030.h"
#include "Unk_g6t4612_objects.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_00000190.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_00000198.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_000001A0.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_000001B8.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_000001C0.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_000001C8.h"
#include "DllFieldEventFlash/sub_DllFieldEventFlash_000001D0.h"
extern void *data_005F46EC;
extern "C" s32 sub_DllFieldEventFlash_00000248(Unk_DllFieldEventFlash_vtable_0000102C *self, Unk_DllFieldEventFlash_Arg *arg) {
    f32 value;
    f32 value2;
    s32 value3;
    Unk_main_EventManager *manager;
    switch (self->m_1c) {
    case 2:
        return 1;
    case 0: {
        sub_DllFieldEventFlash_00000190(0xA0123, 0, -1, 0);
        self->m_1c = self->m_1c + 1;
        manager = arg->m_18;
        value3 = sub_DllFieldEventFlash_00000198(data_005F46EC, 0);
        Unk_DllFieldEventScreenEffectVtable_00001030 *effect = new (sub_DllFieldEventFlash_000001A0(manager)) Unk_DllFieldEventScreenEffectVtable_00001030(sub_DllFieldEventFlash_000001A0(manager));
        effect->m_14 = value3;
        sub_DllFieldEventFlash_000001B8(manager, effect);
        Unk_DllFieldEventScreenEffectVtable_00001030 *effect2 = effect;  // needed for the match
        sub_DllFieldEventFlash_000001C0(effect2, 0x11A, 0, 1, 2, 0);
    }
    default:
        return 0;
    case 1:
        value = self->m_24 - 0.02f;
        self->m_24 = value;
        if (!(value > 0.0f)) {
            self->m_1c = 2;
            self->m_24 = 0.0f;
        }
        value2 = self->m_24;
        sub_DllFieldEventFlash_000001C8(self->m_20, value2);
        sub_DllFieldEventFlash_000001D0(self->m_20, value2 * 0.6f);
    }
    return 0;
}
