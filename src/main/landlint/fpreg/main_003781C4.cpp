//@flags: fpreg
//! 0x003781C4 sub_main_003781C4
#include "types.h"
#include "Unk_main_vtable_005DDA9C.h"

extern "C" void sub_main_003781C4(Unk_main_vtable_005DDA9C *self, u32 a1, u32 a2, u32 a3, s32 index,
                                  const Unk_CameraParam_00377F00 *param) {
    self->vf22(a1, a2, a3, index, 0, param, 5.1f, 0.0f);
}
