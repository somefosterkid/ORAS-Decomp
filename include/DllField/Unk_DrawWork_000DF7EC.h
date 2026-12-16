#ifndef HOIST_UNK_DRAWWORK_000DF7EC_H
#define HOIST_UNK_DRAWWORK_000DF7EC_H

#include "types.h"

struct Unk_DrawWork_000DF7EC {
    void *field_00;
    struct Unk_DrawOwner *field_04;
    u8 codeId_08;
    u8 flag_09;
    u8 pad_0A[0x12];
    struct Unk_DrawStep {
        u32 m_step;
        void *m_obj;
    } field_1C;
};

#endif
