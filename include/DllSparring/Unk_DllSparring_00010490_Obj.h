#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00010490_OBJ_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00010490_OBJ_H
#include "types.h"
#include "Vec3.h"
struct Unk_DllSparring_00010490_Obj {
    u8 unk_0[0xc];
    void *m_c;  // the actor list
};
// where the opponent is put
struct Unk_DllSparring_00010490_Place {
    Vec3 m_0;
    Vec3 m_c;
    u8 unk_18[0x24];
    Vec3 m_3c;
};
#endif
