#ifndef UNK_MAIN_VTABLE_005E1C5C_H
#define UNK_MAIN_VTABLE_005E1C5C_H
#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"
#include "main/Unk_main_005E1C5C_Slot.h"
#include "main/Unk_main_DressUpPartTable.h"

void sub_004A55D4(void *obj);

// Names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E1C5C : Unk_main_vtable_005E1BF4 {
    virtual ~Unk_main_vtable_005E1C5C();
    u8 unk_4[0x4];
    Unk_main_DressUpPartTable *m_8;  // +0x8
    u8 unk_C[0x20];
    Unk_main_005E1C5C_Slot m_2C[14];   // torn down by code.bin 0x004A0BD8
    s32 m_1414;
    u8 unk_1418[0x4];
    s16 m_141C[16];  // +0x141c: part id per kind slot (-1 none; kinds 6 and 9 read by 0x004A3090 / 0x004A109C)
    u8 unk_143C[0x20];
    Unk_main_005E1C5C_Command m_145C[32];  // +0x145c: command ring
    s8 m_1F5C;  // ring head
    s8 m_1F5D;  // ring count
    u8 unk_1F5E[0x21cc - 0x1f5e];  // typeinfer: object size from the allocation sites
};

class Unk_main_vtable_005E1930;
extern "C" void sub_main_004A178C(Unk_main_vtable_005E1C5C *self, s32 a1, Unk_main_vtable_005E1930 *a2, s32 part, s32 kind);
extern "C" void sub_main_004A210C(Unk_main_vtable_005E1C5C *self, s32 a1, Unk_main_vtable_005E1930 *a2, s32 id, s32 a4, s32 part, s32 kind, s32 kind2);
extern "C" Unk_main_005E1C5C_Command *sub_main_004A0EE0(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A3F14(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A4560(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A4AE0(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A4188(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A123C(Unk_main_vtable_005E1C5C *self);
extern "C" s32 sub_main_004A1B80(Unk_main_vtable_005E1C5C *self);

#endif
