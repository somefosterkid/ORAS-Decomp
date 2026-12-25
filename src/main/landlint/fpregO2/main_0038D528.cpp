//@flags: fpregO2
//! 0x0038D528 sub_main_0038D528
#include "types.h"
#include "Unk_main_vtable_005DDF5C.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_0038DBD0.h"
#include "main/sub_main_003927CC.h"
#include "main/sub_main_0038D578.h"
extern "C" void sub_main_0038D528(Unk_main_vtable_005DDF40 *self, s32 value, Unk_main_vtable_005DDF5C *object, s32 value2) {
    sub_main_0038DBD0(self, value);
    if (value2 != 0) {
        object->vf18();
    }
    sub_main_003927CC(self, value, object);
    sub_main_0038D578(self, value);
}
