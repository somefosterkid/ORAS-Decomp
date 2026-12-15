#ifndef MAIN_UNK_MAIN_VTABLE_005E1940_H
#define MAIN_UNK_MAIN_VTABLE_005E1940_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
struct Unk_main_005E17F0_Entry {
    s16 m_id;
    u8 unk_2[4];
};

struct Unk_main_005E17F0_List {
    u8 unk_0[0x10];
    u32 m_count10;
    Unk_main_005E17F0_Entry* m_entries14;
};

struct Unk_main_005E1940_Slot {
    void* m_object0;
    u8 unk_4[0xA8];
};

// the device a screen object talks through (virtual calls only)
class Unk_main_005E1940_Device {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(u32 a, u32 b, u32 flag, void* buffer);
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();
    virtual void vf6();
    virtual struct Unk_main_005E17F0_List* vf7();
    u8 unk_4[8];
    u32 m_valueC;
    u32 m_value10;
};

struct Unk_main_005E1940_Entry {
    u8 unk_0[0x20];
    Unk_main_005E1940_Device* m_device20;
};

struct Unk_main_005E1940_Table {
    u32 unk_0;
    Unk_main_005E1940_Entry* m_entries[0x14];
};

// the global manager (code.bin data_0062F818 points to it)
struct Unk_main_005E1940_Manager {
    u8 unk_0[0x3C];
    Unk_main_005E1940_Table* m_table3C;
};

class Unk_main_vtable_005E1940 {
public:
    void sub_00497B38(u32 flag);   // slot 15
    void sub_00496ED0(const void* data);   // slot 7
    bool sub_00497554(const void* data);   // slot 8

    void sub_00496D40(u32 a, u32 b);   // code.bin:00496D40
    Unk_main_005E1940_Device* GetDevice();

    u8 unk_0[0x1C];
    u32 m_valid1C;
    u32 m_index20;
    u8 m_buffer24[0x40];
    u8 unk_64[8];
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E1940_Slot m_slots78[14];
};

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
void sub_00300CDC(void* dst, const void* src, u32 n);   // memcpy
extern "C" Unk_main_005E1940_Manager* data_0062F818;

#endif
