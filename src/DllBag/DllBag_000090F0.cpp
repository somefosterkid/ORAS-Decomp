//! DllBag:0x000090F0 sub_DllBag_000090F0
#include "types.h"
#include <new>
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_000090F0.h"
#include "DllBag/sub_DllBag_00000218.h"
#include "DllBag/sub_DllBag_000006E0.h"

extern "C" void sub_DllBag_000090F0(void *a0) {
    Unk_DllBag_vtable_00015C68 *self = static_cast<Unk_DllBag_vtable_00015C68 *>(a0);
    Unk_DllBag_MainSystemEnv *env = &self->m_8;
    if (env->m_48 != 0) {
        switch (env->m_4c) {
        case 0:
            sub_DllBag_00000218(0, 0, 0);
            break;
        case 1:
            operator delete(*static_cast<void **>(env->m_48));
            break;
        case 2:
        case 3:
        case 4:
            break;
        }
        sub_DllBag_000006E0(env->m_48);
        env->m_48 = 0;
        env->m_4c = 0;
    }
}
