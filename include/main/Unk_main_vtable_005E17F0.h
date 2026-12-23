#ifndef MAIN_UNK_MAIN_VTABLE_005E17F0_H
#define MAIN_UNK_MAIN_VTABLE_005E17F0_H
#include "types.h"
#include "main/Unk_main_004A0F50.h"

#include "main/Unk_main_vtable_005E1940.h"

// Same screen-object shape as Unk_main_vtable_005E1940 (device table lookup by index at +0x20).
// The class and its fields are guesses: only the offsets are the game's.
struct Unk_main_005E17F0_Record {
    s16 m_id0;
    s16 m_value2;
    s16 unk_4;
};

struct Unk_main_005E17F0_Info {
    u8 unk_0[0x10];
    u32 m_count10;
    Unk_main_005E17F0_Record* m_records14;
    u8 unk_18[0x14];
    const s16* m_table2C;
};

// a sub-object of the screen object (virtual call only)
class Unk_main_005E17F0_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 flag);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual u32 vf26();
    virtual void vf27();
    virtual void vf28(s32 a, u32 b);
};

// object released through sub_003BED24; owns a child at +0xE0
struct Unk_main_005E17F0_Handle {
    u8 unk_0[0xE0];
    Unk_main_005E17F0_Handle* m_childE0;
};

struct Unk_main_005E17F0_Slot {
    Unk_main_005E17F0_Part* m_object0;
    u8 unk_4[0xA0];
    s32 m_valueA4;
    s32 m_valueA8;
};

class Unk_main_vtable_005E17F0 {
public:
    void sub_00493448(const void* data);   // slot 7
    bool sub_00493AB8(const void* data);   // slot 8

    void sub_004932B8(const Unk_main_005E1940_Arg* a, u32 b);   // code.bin:004932B8
    Unk_main_005E1940_Device* GetDevice();

    void sub_004926F8(void* arg, u32 flag, u32 extra);   // slot 13
    s32 sub_00492778(s32 id);   // slot 12 (counts entries with this id)
    void sub_00492838(void* arg);   // slot 11
    s32 sub_00492894(u32 unused, Unk_main_005E17F0_Handle* handle);   // slot 17

    void sub_004923D0(void* a, u32 b, u32 c);   // slot 10
    void sub_00492458(u32 on);   // slot 14
    s32 sub_004924D0(s32 index);   // slot 36
    s32 sub_004925E0(s32 id, s32 nth);   // slot 33
    Unk_main_005E17F0_Info* GetInfo();
    void sub_0049411C(u32 arg);   // slot 21
    void sub_00493B74();
    void sub_00493F1C(s16 record, s16 slot, s32 value, s32 id);
    s16 sub_00492F14(s32 id);   // slot 34
    void sub_0049356C();   // slot 9
    void sub_004934F4();
    void sub_004936BC(s32 kind, void* arg);


    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual s32 vf5(); virtual s32 vf6(u32 arg); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(u32 a1); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(u32 a1); virtual void vf17(u32 a, u32 b); virtual void vf18();
    virtual void vf19_();  // slot 19 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf20_(u32 a1);  // slot 20 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf21_(u32 a1);  // slot 21 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf22_();  // slot 22 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf23_();  // slot 23 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf24_();  // slot 24 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf25_();  // slot 25 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf26_(u32 a1);  // slot 26 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf27_();  // slot 27 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf28_(u32 a1);  // slot 28 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf29();  // slot 29 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf30();  // slot 30 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf31();  // slot 31 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf32(u32 a1);  // slot 32 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf33(u32 a1, u32 a2);  // slot 33 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf34(u32 a1);  // slot 34 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf35(u32 a1, u32 a2);  // slot 35 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf36(u32 a1);  // slot 36 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf37(u32 a1);  // slot 37 (typeinfer: vtable of 39 slots in the binary)
    virtual void vf38();  // slot 38 (typeinfer: vtable of 39 slots in the binary)

    u8 m_4;  // fieldinfer: +0x4, 2 fn (asm)
    u8 m_5;  // fieldinfer: +0x5, 1 fn (asm)
    u8 unk_6[0x2];
    Unk_main_005E17F0_Info* m_info8;
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0x4];
    s32 m_value14;
    u32 m_flags18;
    u32 m_valid1C;
    u32 m_index20;
    Unk_main_005E17F0_Buffer m_buffer24;
    s32 m_value64;
    s32 m_value68;
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E17F0_Slot m_slots78[13];
    u16 m_934;  // fieldinfer: +0x934, 1 fn (asm)
    u16 m_936;  // fieldinfer: +0x936, 1 fn (asm)
    s16 m_938;  // fieldinfer: +0x938, 2 fn (asm)
    s16 m_93a;  // fieldinfer: +0x93a, 2 fn (asm)
    Unk_main_005E17F0_Handle* m_handle93C;
    s32 m_value940;
    Unk_main_005E17F0_Handle* m_handle944;
};

Unk_main_005E17F0_Buffer sub_00498E08();
// g6t912: the record queries of sub_00493B74 (twins of sub_0049958C / sub_00499328 of Unk_main_vtable_005E1940)
// the last argument is a 16-word record passed by value (all zero)
void sub_00498610(Unk_main_005E17F0_Info* info, s32 value, u32 zero, s16* id, s16* sub, Unk_004A0F50_Params params);
void sub_00498388(Unk_main_005E17F0_Info* info, s32 id, s16* count, const s16** list, s32* a, s32* b);
void sub_003BED24(Unk_main_005E17F0_Handle* handle, u32 flag);
void sub_0039752C(void* object, void* other);

inline Unk_main_005E1940_Device* Unk_main_vtable_005E17F0::GetDevice() {
    Unk_main_005E1940_Device* device = 0;
    u32 index = m_index20;
    Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
    if (index < 0x14) {
        Unk_main_005E1940_Entry* entry = table->m_entries[index];
        if (entry) device = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    return device;
}


#endif
