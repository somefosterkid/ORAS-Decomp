//@flags: fpreg
#include "DllUSGymEsper/Unk_DllUSGymEsper_vtable_00002178.h"

// g6t958: an empty destructor; armcc destroys the 13-element H3dContent member array with __aeabi_vec_dtor
// (the dtor's address is the executable's, a data word the loader fills from static.crs)
//! DllUSGymEsper:0x0000134C _ZN33Unk_DllUSGymEsper_vtable_00002178D1Ev
//! DllUSGymEsper:0x00001318 _ZN33Unk_DllUSGymEsper_vtable_00002178D0Ev
// (g6t964: an fpreg build; under the default flags the D0 schedules its vptr store late)
Unk_DllUSGymEsper_vtable_00002178::~Unk_DllUSGymEsper_vtable_00002178() {
}
