//@flags: O2
//! DllField:0x00032CF8 sub_DllField_00032CF8
#include "types.h"
#include "DllField/FieldSysChain.h"
extern "C" int sub_DllField_0008723C(void *, int, int);
extern "C" void sub_DllField_00016100(int, int);
extern "C" void sub_DllField_00032CF8(u8 *param_1)
{
    (*(FieldMgr48 **)(param_1 + 0x1c))->Get164();
    FieldMgr48 *mgr = *(FieldMgr48 **)(param_1 + 0x1c);
    u8 f = *(u8 *)(param_1 + 0x41);
    void *m = mgr->m_170;
    if (f) {
        int x = (int)*(f32 *)(param_1 + 0x44) / 0x12;
        int z = (int)*(f32 *)(param_1 + 0x4c) / 0x12;
        int r = sub_DllField_0008723C(m, x, z);
        if (r != 0) {
            sub_DllField_00016100(r, 1);
        }
    }
}
