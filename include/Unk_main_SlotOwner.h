#ifndef INCLUDE_UNK_MAIN_SLOTOWNER_H
#define INCLUDE_UNK_MAIN_SLOTOWNER_H

#include "types.h"
#include "main/Unk_main_struct_003C4E64.h"

// the object whose +0x20 record carries a slot id and whose +0x424 table maps slot ids to handles
struct Unk_main_SlotRecord {
    u8 unk_0[0x4a];
    u16 m_4a;  // +0x4a
};

struct Unk_main_SlotPool {
    u8 unk_0[0x38];
    void* m_38;  // +0x38
};

struct Unk_main_SlotOwner {
    u8 unk_0[0x20];
    Unk_main_SlotRecord* m_20;  // +0x20
    u8 unk_24[0x400];
    u32* m_424;  // +0x424: table of handles, one per slot
    u8 unk_428[0x20];
    Unk_main_SlotPool* m_448;  // +0x448
};

typedef Unk_main_struct_003C4E64 Unk_main_SlotCursor;  // the script player
extern "C" Unk_main_SlotCursor* sub_main_003C54D8(void* a0, u32 a1, Unk_main_SlotOwner* a2);
extern "C" int sub_main_003C4FF8(Unk_main_SlotCursor* a0, u32 a1, const u32** a2);
extern "C" void sub_main_003C4E88(Unk_main_SlotCursor* a0, u32* a1, u32 a2);
extern "C" void sub_main_003C53C0(void* a0, Unk_main_SlotCursor* a1);
extern "C" int sub_main_0047630C(Unk_main_SlotOwner* a0, int a1, u32 a2);

#endif
