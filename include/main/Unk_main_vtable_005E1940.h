#ifndef MAIN_UNK_MAIN_VTABLE_005E1940_H
#define MAIN_UNK_MAIN_VTABLE_005E1940_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005E1940_SlotObject {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void vf18(u32 flag);
};

struct Unk_main_005E1940_Slot {
    Unk_main_005E1940_SlotObject* m_object0;
    u8 unk_4[0xA8];
};

struct Unk_main_005E1940_Record {
    s16 m_id0;
    s16 m_value2;
    s16 unk_4;
};

struct Unk_main_005E1940_Info {
    u8 unk_0[0x10];
    u32 m_present10;
    Unk_main_005E1940_Record* m_records14;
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
    virtual Unk_main_005E1940_Info* vf7();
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
    void sub_00495A54(void* p, u32 b, u32 c);   // slot 10
    void sub_00495ADC(u32 on);   // slot 14
    s32 sub_00495B54(s32 index);   // slot 36
    s32 sub_00495C58(s32 id, s32 nth);   // slot 33
    Unk_main_005E1940_Device* GetDevice();

    u8 unk_0[8];
    Unk_main_005E1940_Info* m_info8;
    u8 unk_C[0xC];
    u32 m_flags18;
    u32 m_valid1C;
    u32 m_index20;
    u8 m_buffer24[0x40];
    u8 unk_64[8];
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E1940_Slot m_slots78[14];
};

void sub_0038B600(void* p, void* obj, u32 a);
void sub_0038B928(void* p, void* obj, u32 a);
void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
void sub_00300CDC(void* dst, const void* src, u32 n);   // memcpy
extern "C" Unk_main_005E1940_Manager* data_0062F818;

#endif
