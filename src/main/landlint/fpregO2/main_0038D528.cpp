//@flags: fpregO2
//! 0x0038D528 sub_main_0038D528
#include "types.h"
#include "Unk_main_vtable_005DDF5C.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/sub_main_0038DBD0.h"
#include "main/sub_main_003927CC.h"
#include "main/sub_main_0038D578.h"
extern "C" void sub_main_0038D528(Unk_main_vtable_005DDF40 *self, s32 arg1, Unk_main_vtable_005DDF5C *arg2, s32 arg3) {
    sub_main_0038DBD0(self, arg1);
    if (arg3 != 0) {
        arg2->vf18();
    }
    sub_main_003927CC(self, arg1, arg2);
    sub_main_0038D578(self, arg1);
}
