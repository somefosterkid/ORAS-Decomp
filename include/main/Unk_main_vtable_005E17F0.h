#ifndef MAIN_UNK_MAIN_VTABLE_005E17F0_H
#define MAIN_UNK_MAIN_VTABLE_005E17F0_H

#include "main/Unk_main_vtable_005E1940.h"

// Same screen-object shape as Unk_main_vtable_005E1940 (device table lookup by index at +0x20).
// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_vtable_005E17F0 {
public:
    void sub_00493448(const void* data);   // slot 7
    bool sub_00493AB8(const void* data);   // slot 8

    void sub_004932B8(u32 a, u32 b);   // code.bin:004932B8
    Unk_main_005E1940_Device* GetDevice();

    void sub_004926F8(void* arg, u32 flag, u32 extra);   // slot 13
    s32 sub_00492778(s32 id);   // slot 12 (counts entries with this id)
    void sub_00492838(void* arg);   // slot 11
    s32 sub_00492894(u32 unused, s32 handle);   // slot 17

    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18();

    u8 unk_4[4];
    Unk_main_005E17F0_List* m_list8;
    u8 unk_C[8];
    s32 m_value14;
    u32 m_flags18;
    u32 m_valid1C;
    u32 m_index20;
    u8 m_buffer24[0x40];
    u8 unk_64[8];
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E1940_Slot m_slots78[13];
    u8 unk_934[8];
    s32 m_handle93C;
};

#endif
