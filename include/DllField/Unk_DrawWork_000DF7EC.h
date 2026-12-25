#ifndef HOIST_UNK_DRAWWORK_000DF7EC_H
#define HOIST_UNK_DRAWWORK_000DF7EC_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllField_RideObj;

struct Unk_DrawWork_000DF7EC {
    void *field_00;
    struct Unk_DrawOwner *field_04;
    u8 codeId_08;
    u8 flag_09;
    u8 pad_0A[2];
    u8 m_0C;
    u8 pad_0D[3];
    Vec3 m_10;                  // the last up vector
    struct Unk_DrawStep {
        u32 m_step;
        Unk_DllField_RideObj *m_obj;
    } field_1C;
};

#endif
