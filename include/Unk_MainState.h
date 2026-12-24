#ifndef UNK_MAINSTATE_H
#define UNK_MAINSTATE_H
#include "types.h"

struct Unk_MainScene;
struct Unk_MainObj28;
struct Unk_MainSlotMgr;
struct Unk_MainEntryList;
struct Unk_MainStateSub { u8 m_00[4]; void *m_04; u8 m_08[8]; Unk_MainEntryList *m_10; Unk_MainSlotMgr *m_14; Unk_MainScene *m_18; };

// the main-program state record at data_005F4F88 (shared by the slot helpers)
struct Unk_MainState
{
    s8 m_00;
    s8 m_01;
    u8 m_02[0x2];
    union { s32 m_04; Unk_MainObj28 *m_04p; };
    u8 m_08[0x4];
    u32 m_0C;
    Unk_MainStateSub *m_10;
};

extern "C" Unk_MainState data_005F4F88;
void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
u32 sub_0044E454(u32 slot, u32 a, u32 b);
void sub_003A4FAC(void *obj, u32 slot, u32 a, u32 b);
void sub_003A560C(void *obj, u32 slot, u32 a, float f);
void sub_003A518C(void *obj, u32 slot, u32 a, u32 b, float f);
void sub_003A5080(void *obj, u32 slot, float f);
extern "C" u32 data_0058E014[14];

struct Unk_MainSceneSlot { s32 m_00; float m_04; };
struct Unk_MainScene
{
    u8 m_00[4];
    s32 m_04;
    u32 m_08;
    union
    {
        struct { u32 m_0c; float m_10; u32 m_14; float m_18; };
        Unk_MainSceneSlot m_slots[2];
    };
    void Reset()
    {
        for (u32 i = 0; i < 2; i++) {
            m_slots[i].m_00 = -1;
            m_slots[i].m_04 = 1.0f;
        }
        m_04 = 0;
        m_08 = 0;
    }
};

// a list of 0x9C byte entries with the current index; names are guesses
struct Unk_MainEntry { u8 m_00[0x10]; u32 m_slot; u8 m_14[0x88]; };
struct Unk_MainEntryList
{
    u8 m_00[0xc];
    Unk_MainEntry *m_entries;
    u32 m_current;

    Unk_MainEntry &Current()
    {
        u32 i = m_current;
        if (i >= 4)
            sub_00126174(0, 0, 0);
        return m_entries[i];
    }
};
// slot index 0..10 of the player-slot table, +4, as the callers compute it
static inline u32 Unk_MainSlot(u32 i)
{
    if (data_005F4F88.m_01 == 0)
        return 4;
    if (i >= 11) {
        sub_00126174(0, 0, 0);
        i = 0;
    }
    return (u8)(i + 4);
}
// the slot-range guard of the callers: only slots 4..14 reach the scene
static inline void Unk_MainSend(Unk_MainStateSub *p, u32 slot, u32 a, u32 b)
{
    if (slot - 4 <= 10)
        sub_003A4FAC(p->m_04, slot, a, b);
}
#endif
