#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_STEPFINDER_00024D3C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_STEPFINDER_00024D3C_H

#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_0008ADEC.h"

// DllField:0x00024D3C: the three directions in which an actor may step next, best first, with the map query result of
// each. Names are guesses; the offsets are the ones the function uses.
struct Unk_DllField_StepActor_00024D3C {
    u8 pad_0[0xC];
    s32 m_C; // the event actor, as the callees take it
    u8 pad_10[0x14];
    u8 m_24; // facing: 9 = none
};

struct Unk_DllField_StepFinder_00024D3C {
    enum { NUM = 3, DIR_NONE = 9 };

    u8 pad_0[0x10];
    FieldMoveWorld *m_10;
    Unk_DllField_StepActor_00024D3C *m_14;
    u8 pad_18[0x20];
    Vec3 m_38;                     // position on the map, negative outside
    u8 pad_44[4];
    u32 m_48;                      // bit 0: active
    u8 m_4C[NUM];                  // directions
    Unk_DllField_0008ADEC m_50[NUM]; // query result per direction
    s8 m_D4[NUM];                  // priority per direction
    s8 m_D7[NUM];                  // move attribute per direction
};

#endif
