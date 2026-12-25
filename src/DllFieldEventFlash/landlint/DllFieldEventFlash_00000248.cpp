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
    f32 temp_s0;
    f32 temp_s16;
    s32 state;
    s32 temp_r5_c;
    s32 temp_r5;
    Unk_main_EventManager *manager;
    Unk_main_EventManager *manager_c;
    state = self->m_1c;
    switch (state) {
    case 2:
        return 1;
    case 0: {
        sub_DllFieldEventFlash_00000190(0xA0123, 0, -1, 0);
        self->m_1c = self->m_1c + 1;
        manager = arg->m_18;
        manager_c = manager;
        temp_r5 = sub_DllFieldEventFlash_00000198(data_005F46EC, 0);
        temp_r5_c = temp_r5;
        Unk_DllFieldEventScreenEffectVtable_00001030 *effect = new (sub_DllFieldEventFlash_000001A0(manager_c)) Unk_DllFieldEventScreenEffectVtable_00001030(sub_DllFieldEventFlash_000001A0(manager_c));
        effect->m_14 = temp_r5_c;
        sub_DllFieldEventFlash_000001B8(manager_c, effect);
        Unk_DllFieldEventScreenEffectVtable_00001030 *effect_c = effect;
        sub_DllFieldEventFlash_000001C0(effect_c, 0x11A, 0, 1, 2, 0);
    }
    default:
        return 0;
    case 1:
        temp_s0 = self->m_24 - 0.02f;
        self->m_24 = temp_s0;
        if (!(temp_s0 > 0.0f)) {
            self->m_1c = 2;
            self->m_24 = 0.0f;
        }
        temp_s16 = self->m_24;
        sub_DllFieldEventFlash_000001C8(self->m_20, temp_s16);
        sub_DllFieldEventFlash_000001D0(self->m_20, temp_s16 * 0.6f);
    }
    return 0;
}
