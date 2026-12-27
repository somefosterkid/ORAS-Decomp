//@flags: O2
//! 0x002F0038 sub_002F0038
#include "types.h"
#include "Unk_main_vtable_005DB560.h"
// destroys the object in place; the game ends in a tail call, so nothing is returned
extern "C" void sub_002F0038(Unk_main_vtable_005DB560 *self) {
    self->Unk_main_vtable_005DB560::~Unk_main_vtable_005DB560();
}
