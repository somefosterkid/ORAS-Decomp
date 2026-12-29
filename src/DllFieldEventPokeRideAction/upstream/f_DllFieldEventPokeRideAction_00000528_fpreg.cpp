//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPokeRideAction/unsorted/f_DllFieldEventPokeRideAction_00000528.cpp
#include "DllFieldEventPokeRideAction/upstream/f_DllFieldEventPokeRideAction_00000528.h"
#include "DllFieldEventPokeRideAction/upstream/f_DllFieldEventPokeRideAction_00000528_classes.h"

//! DllFieldEventPokeRideAction:0x00000528 f_DllFieldEventPokeRideAction_00000528
extern "C" void f_DllFieldEventPokeRideAction_000001F8(void*, u32*);
extern "C" void f_DllFieldEventPokeRideAction_00000200(u32*);
extern "C" void f_DllFieldEventPokeRideAction_00000208(Unk_Anim*);
extern "C" void f_DllFieldEventPokeRideAction_00000210(Unk_Shader*);
extern "C" void f_DllFieldEventPokeRideAction_00000218(void*);
extern "C" void f_DllFieldEventPokeRideAction_00000220(void*, u32);
static inline void LeaveScene(Unk_Ride_f_DllFieldEventPokeRideAction_00000528* self) {
    if (self->unk_2E) {
        f_DllFieldEventPokeRideAction_000001F8(self->unk_1C->unk_34, &self->unk_284);
        self->unk_2E = 0;
    }
}

static inline void Release(Unk_Ride_f_DllFieldEventPokeRideAction_00000528* self) {
        if (self->unk_2C) {
            LeaveScene(self);
            if (self->unk_2D) {
                f_DllFieldEventPokeRideAction_00000200(&self->unk_284);
                for (u32 i = 0; i < 5; i++) {
                    f_DllFieldEventPokeRideAction_00000208(&self->unk_1C8[i]);
                }
                for (u32 i = 0; i < 6; i++) {
                    f_DllFieldEventPokeRideAction_00000210(&self->unk_48[i]);
                }
                f_DllFieldEventPokeRideAction_00000218(self->unk_40);
            }
            self->unk_2D = 0;
            self->unk_2C = 0;
        }
}

extern "C" void f_DllFieldEventPokeRideAction_00000528(Unk_Ride_f_DllFieldEventPokeRideAction_00000528* self) {
    if (self->unk_38 != 0) {
        Release(self);
        f_DllFieldEventPokeRideAction_00000220(self->unk_20, 0x97);
        delete self->unk_38;
        delete self->unk_3C;
        self->unk_38 = 0;
    }
}

