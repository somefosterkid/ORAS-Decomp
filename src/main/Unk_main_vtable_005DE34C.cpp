//@flags: fpreg
#include "Unk_main_vtable_005DE34C.h"
#include "Unk_main_vtable_005DD758.h"

static void ReleaseState(Unk_main_vtable_005DE34C* self);

//! 0x003A4BA8 Unk_main_vtable_005DE34C::~Unk_main_vtable_005DE34C@D1
//! 0x003A4B28 Unk_main_vtable_005DE34C::~Unk_main_vtable_005DE34C@D0
Unk_main_vtable_005DE34C::~Unk_main_vtable_005DE34C() {
    ReleaseState(this);
}

static void ReleaseState(Unk_main_vtable_005DE34C* self) {
    self->sub_003A4A38();
}

Unk_main_005DE34C_Singleton::~Unk_main_005DE34C_Singleton() {
    if (data_0062F834 == 0) {
        for (;;) {
            if (g_unk_halt_hooks.m_6c) {
                g_unk_halt_hooks.m_6c(g_unk_halt_arg);
            }
        }
    }
    data_0062F834 = 0;
}
