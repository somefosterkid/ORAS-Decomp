//! DllField:0x00007860 sub_DllField_00007860
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_000003F8.h"
#include "DllField/sub_DllField_000003E8.h"
#include "DllField/sub_DllField_000003F0.h"
#include "DllField/sub_DllField_00000400.h"
#include "DllField/sub_DllField_00000408.h"
static __forceinline void Piece1(Unk_DllField_vtable_00106B4C *param_1, int k0) { sub_DllField_000003F0(param_1->m_9c,1,0); sub_DllField_000003F8(param_1->m_9c,k0); }
extern "C" void sub_DllField_00007860(Unk_DllField_vtable_00106B4C *param_1) {
    s32 iVar1;
    if (param_1->m_1c1 == '\0') {
        sub_DllField_000003F8(param_1,0);
        sub_DllField_00000400(param_1->m_a4,1);
        const int &k1 = 1;
        sub_DllField_000003F0(param_1->m_9c,1,1);
        sub_DllField_000003F8(param_1->m_9c,k1);
    } else if (param_1->m_1c1 == '\x01') {
        sub_DllField_000003F8(param_1,1);
        sub_DllField_00000400(param_1->m_a4,0);
        const int &k0 = 0;
        sub_DllField_000003F0(param_1->m_9c,1,0);
        sub_DllField_000003F8(param_1->m_9c,k0);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    if ((iVar1 = sub_DllField_000003E8(param_1)) != 0) {
        { int k0 = 0; Piece1(param_1, k0); }
        sub_DllField_00000400(param_1->m_a4,0);
    }
    iVar1 = param_1->m_9c->vf7();
    if (iVar1 != 0) {
        sub_DllField_000003F8(param_1,0);
        sub_DllField_00000400(param_1->m_a4,0);
    }
    iVar1 = sub_DllField_00000408(param_1->m_a4);
    if (iVar1 == 5) {
        sub_DllField_000003F8(param_1,0);
        { int k0 = 0; Piece1(param_1, k0); }
    }
    iVar1 = sub_DllField_00000408(param_1->m_a4);
    if (iVar1 != 0) {
        int k0 = 0;
        s32 val = 0;
        sub_DllField_000003F0(param_1->m_9c,1,val);
        sub_DllField_000003F8(param_1->m_9c,k0);
        return;
    }
    return;
}
