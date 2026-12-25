//! DllField:0x00007860 sub_DllField_00007860
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "DllField/FieldMonMessage.h"
#include "proto/sub_DllField_000003F8.h"
#include "DllField/sub_DllField_000003E8.h"
#include "DllField/sub_DllField_000003F0.h"
#include "DllField/sub_DllField_00000400.h"
#include "DllField/sub_DllField_00000408.h"
static __forceinline void Piece1(Unk_DllField_vtable_00106B4C *object, int k0) { sub_DllField_000003F0(object->m_9c,1,0); sub_DllField_000003F8(object->m_9c,k0); }
extern "C" void sub_DllField_00007860(Unk_DllField_vtable_00106B4C *object) {
    s32 value;
    if (object->m_1c1 == '\0') {
        sub_DllField_000003F8(object,0);
        sub_DllField_00000400(object->m_a4,1);
        const int &k1 = 1;  // needed for the match
        sub_DllField_000003F0(object->m_9c,1,1);
        sub_DllField_000003F8(object->m_9c,k1);
    } else if (object->m_1c1 == '\x01') {
        sub_DllField_000003F8(object,1);
        sub_DllField_00000400(object->m_a4,0);
        const int &k0 = 0;  // needed for the match
        sub_DllField_000003F0(object->m_9c,1,0);
        sub_DllField_000003F8(object->m_9c,k0);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    if ((value = sub_DllField_000003E8(object)) != 0) {
        int k0 = 0; Piece1(object, k0);  // needed for the match
        sub_DllField_00000400(object->m_a4,0);
    }
    value = object->m_9c->vf7();
    if (value != 0) {
        sub_DllField_000003F8(object,0);
        sub_DllField_00000400(object->m_a4,0);
    }
    value = sub_DllField_00000408(object->m_a4);
    if (value == 5) {
        sub_DllField_000003F8(object,0);
        { int k0 = 0; Piece1(object, k0); }  // needed for the match
    }
    value = sub_DllField_00000408(object->m_a4);
    if (value != 0) {
        int k0 = 0;  // needed for the match
        sub_DllField_000003F0(object->m_9c,1,0);
        sub_DllField_000003F8(object->m_9c,k0);
        return;
    }
    return;
}
