#ifndef UNK_MAIN_VTABLE_005E1C5C_H
#define UNK_MAIN_VTABLE_005E1C5C_H
#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"
#include "main/Unk_main_005E1C5C_Slot.h"
#include "main/Unk_main_DressUpPartTable.h"
#include "Unk_StructorLayouts.h"

void sub_004A55D4(void *obj);

class Unk_main_vtable_005E0348;

// Names are guesses: only the offsets are the game's.
// loaded by command 6
struct Unk_main_005E1C5C_Tint {
    void *m_0[8];
    void *m_20[8];
    void *m_40[8];
};

// loaded by command 7
struct Unk_main_005E1C5C_Extra {
    void *m_0;
    void *m_4;
    void *m_8;
    s32 m_c;
};

struct Unk_main_vtable_005E1C5C : Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1C5C();
    s8 m_4;  // +0x4: 1 selects the alternate part lookups (ldrsb in 0x004A210C)
    s8 m_5;
    u8 unk_6[0x2];
    Unk_main_DressUpPartTable *m_8;  // +0x8: from sub_main_00494F8C(manager, m_4, m_5)
    Unk_main_vtable_005DE60C *m_c;   // +0xc: the two heaps of the last request (guess: the DressUpManager heap holders)
    Unk_main_vtable_005DE60C *m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    u8 m_20;  // set once the part table is fetched
    u8 unk_21[0x3];
    Unk_main_vtable_005E0348 *m_24;  // fieldinfer: +0x24, 4 fn (asm)
    void *m_28;  // fieldinfer: +0x28, 4 fn (asm)
    Unk_main_005E1C5C_Slot m_2C[14];   // torn down by code.bin 0x004A0BD8
    s32 m_1414;
    Unk_main_DressUpParam m_1418;  // +0x1418
    u8 m_1458;  // param copied
    u8 m_1459;  // load state 0 queue, 1 run, 2 done
    u8 unk_145A[0x2];
    Unk_main_005E1C5C_Command m_145C[32];  // +0x145c: command ring
    s8 m_1F5C;  // ring head
    s8 m_1F5D;  // ring count
    u8 unk_1F5E[0x2];
    Unk_main_005E1C5C_Tint m_1F60[6];    // +0x1f60: one per tinted colour of the parameters
    Unk_main_005E1C5C_Extra m_21A0[2];   // +0x21a0
    s8 m_21C0;                           // +0x21c0: -1 after a teardown (code.bin 0x004A07F8 / 0x004A55D4)
    u8 unk_21C1[0x3];
    void *m_21C4[2];                     // +0x21c4: heap blocks freed by code.bin 0x00139DA4; object size 0x21cc
};

class Unk_main_vtable_005E1930;
extern "C" void sub_main_004A178C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 part, s32 kind);
extern "C" void sub_main_004A210C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s16 kind, s16 kind2);
extern "C" Unk_main_005E1C5C_Command *sub_main_004A0EE0(Unk_main_vtable_005E1C5C *self);
extern "C" void sub_main_004A2018(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                  Unk_main_vtable_005DD6F8 *arc, s16 idA, void **a0, Unk_main_005E1C5C_Owned **a1o,
                                  Unk_main_005E1C5C_Owned **a2o, s16 idB, void **b0, Unk_main_005E1C5C_Owned **b1,
                                  Unk_main_005E1C5C_Owned **b2, s16 idC, void **c0, Unk_main_005E1C5C_Owned **c1,
                                  Unk_main_005E1C5C_Owned **c2, const Unk_main_DressUpColor *color, s32 mode,
                                  const Unk_main_DressUpColor *color2, s16 kind, s16 group);
extern "C" void sub_main_004A0DA8(Unk_main_vtable_005E1C5C *self);
extern "C" void sub_main_004A34DC(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" s32 sub_main_004A3F14(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_004A4560(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_004A4AE0(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_004A4188(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_004A123C(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);
extern "C" s32 sub_main_004A1B80(Unk_main_vtable_005E1C5C *self, Unk_main_005E1C5C_Command *cmd);

#endif
