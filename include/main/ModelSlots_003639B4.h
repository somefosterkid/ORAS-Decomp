// The model slots 0x00363574 / 0x003639B4 / 0x00363CE4 fill: each slot owns one 0x160-byte model object, the
// resource it is built from and two arrays of animations. Names are guesses; offsets are the game's.
#ifndef INCLUDE_MAIN_MODELSLOTS_003639B4_H
#define INCLUDE_MAIN_MODELSLOTS_003639B4_H

#include "types.h"
#include "HeapNew.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
#include "DllField/Unk_DllField_000E2B1C.h"

// the two objects every set-up call passes on
struct ModelSlotOwners {
    Unk_SBOwner0 *m_0;
    Unk_SBOwner1 *m_4;
};

// what a slot is built with: two heaps and the two objects every set-up call passes on
struct ModelSlotContext {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    ModelSlotOwners m_c;
};

// one animation and the resource it plays
struct ModelSlotAnim {
    Unk_SBPartAnim *m_0;
    Unk_sub_00374E7C *m_4;
};

struct ModelSlot {  // 0x1c bytes
    Unk_E2B1C_Model *m_0;
    Unk_sub_00374E7C *m_4;
    ModelSlotAnim *m_8;    // kind 1 animations (0x00381D8C)
    ModelSlotAnim *m_c;    // kind 0 animations (0x00381F48)
    u32 m_10;              // entries of m_8 and m_c
    u32 m_14;              // the longest animation
    u8 m_18;               // the slot made m_4 itself
};

// the resources of one entry of both animation arrays: ready objects or raw files
struct ModelSlotAnimResources {
    Unk_sub_00374E7C *m_0;
    Unk_sub_00374E7C *m_4;
};
struct ModelSlotAnimFiles {
    void *m_0;
    void *m_4;
};

struct ModelSlots {
    u8 unk_0[0x38];
    void *m_38;
    u8 unk_3c[8];
    u32 m_44;              // number of slots
    ModelSlot *m_48;
};

extern "C" bool sub_main_00374310(Unk_sub_00374E7C *res, void *file);
extern "C" bool sub_main_00374768(Unk_sub_00374E7C *res, Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, void *a3, s32 a4);
extern "C" bool sub_main_00374C80(Unk_sub_00374E7C *res, Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, void *a3, s32 a4);
extern "C" void sub_main_003979EC(Unk_E2B1C_Model *model, Unk_SBOwner0 *a1, u32 a2);
extern "C" u32 sub_main_004C9344(Unk_SBPartAnim *anim);
void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
#include "proto/sub_0038B600.h"
#include "proto/sub_0038B928.h"

#endif
