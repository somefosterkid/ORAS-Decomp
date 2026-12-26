// the screen object around 0x0035FFE0..0x00360848: owns a widget list at +0x40 (guess, no RTTI yet)
#ifndef INCLUDE_UNK_MAIN_00360848_H
#define INCLUDE_UNK_MAIN_00360848_H
#include "types.h"
#include "Unk_WidgetList.h"
#include "main/Unk_main_flow_0035E578_A0.h"

// one row of the widget table, handed to the widget setup by value
struct Unk_main_00360848_Row {
    u32 m_word[7];
};

// one of the twenty slots at +0x48
struct Unk_main_00360848_Entry {
    u8 m_unk0[0xc];
    u8 m_state;  // +0xc
    u8 m_unkD;
    u8 m_e;  // +0xe
    u8 m_f;  // +0xf
    u8 m_active;  // +0x10
    u8 m_unk11[3];
};

// the player behind +0x44: only the slots called here
struct Unk_main_00360848_Player {
    virtual ~Unk_main_00360848_Player();
    virtual void vf2(u32 i, Unk_main_00360848_Entry *entry, u32 a);
    virtual int vf3(u32 i);
};

// a layout pane as handed out by sub_004C9138 (only the touched fields)
struct Unk_main_00360848_Pane {
    u8 m_unk0[0xb4];
    u8 m_alpha;  // +0xb4
    u8 m_unkB5[2];
    u8 m_flag;  // +0xb7, bit 0: shown
};

struct Unk_main_00360848 {
    u32 m_0;
    void *m_heap;  // +0x4
    u8 m_unk8[4];
    Unk_DllBattle_Obj8 *m_c;  // +0xc the pane set
    u8 m_unk10[0x2c - 0x10];
    void *m_2c;  // +0x2c
    u8 m_unk30[0x40 - 0x30];
    Unk_main_flow_0035E578_Widgets *m_40;  // +0x40
    Unk_main_00360848_Player *m_44;  // +0x44
    Unk_main_00360848_Entry m_entry[20];  // +0x48
};

extern "C" void sub_main_00360714(Unk_main_00360848 *self, int a);

#endif
