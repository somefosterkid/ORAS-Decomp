//@flags: fpreg
//! DllField:0x00034FD8 sub_DllField_00034FD8
#include "types.h"
#include "DllField/FieldMonMessage.h"
extern "C" s32 sub_DllField_00001750(void *mgr, void *d);
extern "C" s32 sub_DllField_00001758(void *mgr, void *cmd, void *cmd2, void *src, s32 first);
extern "C" void sub_DllField_000017D8(void *mgr);

extern "C" void sub_DllField_00034FD8(void *self, void *cmd, void *mgr, void *d, void *src0, void *src1, void *src2, void *src3)
{
    if (sub_DllField_00001750(mgr, d) == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_00001758(mgr, cmd, cmd, src0, 1);
    if (src1 != 0) {
        sub_DllField_00001758(mgr, cmd, cmd, src1, 0);
    }
    if (src2 != 0) {
        sub_DllField_00001758(mgr, cmd, cmd, src2, 0);
    }
    if (src3 != 0) {
        sub_DllField_00001758(mgr, cmd, cmd, src3, 0);
    }
    if (sub_DllField_00001758(mgr, cmd, cmd, 0, 0) == 0) {
        sub_DllField_000017D8(mgr);
        sub_DllField_00000330(0, 0, 0);
    }
}
