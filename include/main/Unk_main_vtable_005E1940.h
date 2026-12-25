#ifndef MAIN_UNK_MAIN_VTABLE_005E1940_H
#define MAIN_UNK_MAIN_VTABLE_005E1940_H

#include "types.h"
#include "main/Unk_main_0049F564.h"
#include "main/Unk_00494C08.h"
#include <stddef.h>
#include "Unk_Rec8_00396570.h"
#include "main/Unk_main_vtable_005E17E0.h"
struct Unk_main_Heap;
#include "main/Unk_main_004A0F50.h"
#include "DllBattleVideoPlayer/Slots.h"
#include "Unk_Rec8_004CDED0.h"
#include <Vec2f.h>

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005E1940_SlotObject {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void vf18(u32 flag);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual s32 vf23(s32 id); virtual void vf24(); virtual void vf25();
    virtual u32 vf26(s32 index);
    virtual void vf27();
    virtual void vf28(s32 a, u32 b);
    virtual void vf29(); virtual void vf30(); virtual void vf31(); virtual void vf32();
    virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36();
    virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40();
    virtual void vf41();
    virtual s32 vf42(s32 id);
    virtual void vf43(); virtual void vf44();
    virtual void vf45(s32 index, u32 flag);
};

struct Unk_main_005E1940_Arg;
struct Unk_main_Heap;
extern "C" void* sub_001235A8(u32 size, Unk_main_Heap* heap);

// the parameter block of the slot object's set-up call (slot 65); names are guesses
struct Unk_main_005E1940_SetupParam {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};

// the 0x3B04-byte object each slot holds (constructor 00489CD8, built on the layout object 0039BAA4)
class Unk_sub_00489CD8 : public Unk_main_005E1940_SlotObject {
public:
    Unk_sub_00489CD8();
    static void* operator new(size_t size, Unk_main_Heap* heap) throw() { return sub_001235A8(size, heap); }
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65(const Unk_main_005E1940_Arg* a, const Unk_main_005E1940_Arg* b, void* resource, u32 zero,
                      const Unk_main_005E1940_SetupParam* param);
    u8 unk_4[0x3B00];
};

// the pane sheet inside the device object: N cells from +0x30, then the two mirrored-pane records
struct Unk_main_005E1940_Cell {
    void* m_resource0;
    u8 unk_4[0x60];
    u32 m_ids64[8];
    s16 m_x84[8];
    s16 m_y94[8];
    u8 unk_A4[0xC0];
    s16 m_slot164;
    u8 unk_166[6];
};
struct Unk_main_005E1940_Flip {
    u32 m_id0;
    s32 m_flip4;
    u8 unk_8[8];
};
template <int N>
struct Unk_main_005E1940_Sheet {
    u8 unk_0[0x1C];
    Unk_main_005E1940_Cell m_cells1C[N];
    u8 unk_end[0xD90];
    Unk_main_005E1940_Flip m_flips[2];
};

struct Unk_main_005E1940_Slot {
    Unk_main_005E1940_SlotObject* m_object0;
    u8 unk_4[0xA0];
    s32 m_valueA4;
    s32 m_valueA8;
};

struct Unk_main_005E17F0_Info;
struct Unk_main_005E17F0_Handle;

// 64-byte block copied as plain words
struct Unk_main_005E17F0_Buffer {
    union {
        u32 m_words[16];
        s16 m_halves[32];   // g6t912: s16 record indices read at +0x0A/+0x12/+0x14 (sub_00497610, sub_00493B74)
    };
};

// g6t978: one 0x16C-byte record of the device; 0x00493F1C / 0x004979B8 read its id list
struct Unk_main_005E1940_DeviceRecord {
    u8 unk_0[0x14];
    u32 m_value14;
    u8 unk_18[0x68];
    u32 m_ids80[8];
    u8 unk_A0[0xCC];
};

// what sub_00496D40 gets: a source object whose +4 is the heap to use
struct Unk_main_005E1940_Arg {
    u32 unk_0;
    Unk_main_Heap* m_heap4;
};

// the device a screen object talks through (virtual calls only)
class Unk_main_005E1940_Device {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(const Unk_main_005E1940_Arg* a, u32 b, u32 flag, void* buffer);
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();
    virtual void vf6();
    virtual Unk_main_005E17F0_Info* vf7();
    u8 unk_4[8];
    const Unk_main_005E1940_Arg* m_valueC;
    u32 m_value10;
    union {
        Unk_main_005E1940_DeviceRecord m_records14[1];  // g6t978: indexed by a record number (count unknown)
        Unk_main_005E1940_Sheet<14> m_sheet14;
        Unk_main_005E1940_Sheet<13> m_sheet13;
    };
};

// the 0xC-byte key of a table entry, also what a screen is opened with (0x0049F564 compares two)
struct Unk_main_005E1940_Source {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    s16 m_index4;
    s16 m_6;
    const Unk_main_0049F564_Data* m_data8;
};

// a key with the data block it was given a copy of (0x0049E990 fills one from a key)
struct Unk_main_0049F564_Store {
    Unk_main_005E1940_Source m_key;
    Unk_main_0049F564_Data m_data;  // +0xc
};

struct Unk_main_005E1940_Entry {
    u8 unk_0[0x14];
    Unk_main_005E1940_Source m_14;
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

struct Unk_main_005E1940_Matrix { u8 unk_0[0x10]; };
extern "C" Unk_main_005E1940_Matrix data_0062FC34[];
s32 sub_0049F564(Unk_main_005E1940_Table* table, const Unk_main_005E1940_Source* src);
void sub_0012EF50(void* dst, const void* src);

// the layout object a screen creates (0x160 bytes, constructor 0039BAA4)
class Unk_sub_0039BAA4 {
public:
    Unk_sub_0039BAA4();
    static void* operator new(size_t size, Unk_main_Heap* heap) throw();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(const void* a, u32 b, u32 c, u32 d, Unk_Rec8_00396570* rec);
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 flag);
    u8 unk_4[0x15C];
};
inline void* Unk_sub_0039BAA4::operator new(size_t size, Unk_main_Heap* heap) throw() { return sub_001235A8(size, heap); }
extern "C" void sub_00396570(Unk_Rec8_00396570* rec);
extern "C" const s32 data_005F4180[];

// one of the model entries cleared by code.bin:004936BC (13, at +0x70 of 005E17F0) and 00497144 (14): 0xac bytes
struct Unk_main_00497144_Entry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C[4];
    s32 m_1C[4];
    s32 m_2C[8];
    s32 m_4C[8];
    s32 m_6C[8];
    s32 m_8C[8];
};

class Unk_main_vtable_005E1940 : public Unk_Base00494C08 {
public:
    void sub_00496C78();
    void sub_00496AF4(const Unk_main_005E1940_Arg* b, u32 c, const Unk_main_005E1940_Source* src);   // slot 2
    void sub_00497B38(u32 flag);   // slot 15
    void sub_00496ED0(const void* data);   // slot 7
    bool sub_00497554(const void* data);   // slot 8

    void sub_00497BB8(u32 arg);   // slot 21
    void sub_00496FF4();   // slot 9
    void sub_00496F7C();
    void sub_00497144(u32 count, void* slots);
    void sub_00496D40(const Unk_main_005E1940_Arg* a, u32 b);   // code.bin:00496D40
    void sub_004971D0(const Unk_main_005E1940_Arg* a, u32 b);   // b is really a heap holder: code at 0x004971D0 reads +4   // code.bin:004971D0
    void sub_00496ADC();
    void sub_00495A54(void* p, u32 b, u32 c);   // slot 10
    void sub_00495ADC(u32 on);   // slot 14
    void sub_00495D70(void* arg, u32 on, u32 extra);   // code.bin:00495D70
    s32 sub_00495B54(s32 index);   // slot 36
    s32 sub_00495C58(s32 id, s32 nth);   // slot 33
    s32 sub_00495DF0(s32 id);   // counts the records with this id
    s32 sub_004964EC(s32 id, s32 nth);   // slot 35
    Unk_main_005E1940_Device* GetDevice();
    void sub_00497610();
    void sub_004979B8(s16 record, s16 slot, s32 value, s32 id);

    virtual ~Unk_main_vtable_005E1940();  // slots 0,1
    virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual s32 vf5(); virtual s32 vf6(u32 arg); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(u32 a1); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(u32 a1); virtual void vf17(u32 a, u32 b); virtual void vf18();
    virtual void vf19_(u32 a1, u32 a2);  // slot 19 (typeinfer: vtable of 39 slots in the binary)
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
    u8 unk_C[8];
    s32 m_value14;
    u32 m_flags18;
    u32 m_valid1C;
    u32 m_index20;
    Unk_main_005E17F0_Buffer m_buffer24;
    u32 m_value64;
    u32 m_value68;
    void* m_object6C;
    u8 unk_70[8];
    Unk_main_005E1940_Slot m_slots78[14];
    s16 m_pos9E0[2][2];
    Unk_main_005E17F0_Handle* m_handle9E8;
    s32 m_value9EC;
    Unk_main_005E17F0_Handle* m_handle9F0;
};

Unk_main_005E17F0_Buffer sub_0049EF14();
// g6t912: the record queries of sub_00497610 (outputs through pointers; names are guesses)
// the last 16 words are separate zero arguments (the callee block-loads them)
void sub_0049958C(Unk_main_005E17F0_Info* info, s32 value, u32 zero, s16* id, s16* sub,
                  s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7,
                  s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);
void sub_00499328(Unk_main_005E17F0_Info* info, s32 id, s16* count, const s16** list, s32* a, s32* b);
#include "proto/sub_0038B600.h"
#include "proto/sub_0038B928.h"
void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)
// g6t978: called per point by 0x00493F1C / 0x004979B8 with a slot's object, the point and its id
void sub_0039924C(void* object, s32 x, s32 y, u32 id);
// g6t978: point queries (8 points at most: count, then x/y pairs)
void sub_004997D0(Unk_main_005E17F0_Info* info, s32 value, s32 id, s16* count,
                  s16* x0, s16* y0, s16* x1, s16* y1, s16* x2, s16* y2, s16* x3, s16* y3,
                  s16* x4, s16* y4, s16* x5, s16* y5, s16* x6, s16* y6, s16* x7, s16* y7);
void sub_00498870(Unk_main_005E17F0_Info* info, s32 value, s32 id, s16* count,
                  s16* x0, s16* y0, s16* x1, s16* y1, s16* x2, s16* y2, s16* x3, s16* y3,
                  s16* x4, s16* y4, s16* x5, s16* y5, s16* x6, s16* y6, s16* x7, s16* y7);
void sub_00300CDC(void* dst, const void* src, u32 n);   // memcpy
extern "C" Unk_main_005E1940_Manager* data_0062F818;
extern "C" void (*const data_0058122C[])(Unk_main_005E1940_SlotObject* object);
extern "C" void sub_main_00397864(Unk_main_005E1940_SlotObject* object, const Unk_main_005E1940_Arg* a, void* other);
extern "C" void sub_main_0039924C(Unk_main_005E1940_SlotObject* object, s16 x, s16 y, u32 id);
extern "C" void sub_main_003994EC(Unk_main_005E1940_SlotObject* object, s16 x, s16 y);
extern "C" void sub_main_003999AC(Unk_main_005E1940_SlotObject* object, s16 x, s16 y, const Vec2f* scale);
extern "C" s32 sub_main_004CDED0(Unk_main_005E1940_SlotObject* object, s32* x, s32* y, s32 id);

__forceinline void Unk_main_005E1940_FindPos(Unk_main_005E1940_SlotObject* object, s16* x, s16* y,
                                             s32* px, s32* py, s32 id) {
    *x = -1;
    *y = -1;
    if (sub_main_004CDED0(object, px, py, id) != 0) {
        *x = *px;
        *y = *py;
    }
}
__forceinline Vec2f Unk_main_005E1940_Scale(f32 x, f32 y) {
    Vec2f scale;
    scale.x = x;
    scale.y = y;
    return scale;
}

inline Unk_main_005E1940_Device* Unk_main_vtable_005E1940::GetDevice() {
    Unk_main_005E1940_Device* device = 0;
    u32 idx = m_index20;
    Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
    if (idx < 0x14) {
        Unk_main_005E1940_Entry* entry = table->m_entries[idx];
        if (entry) device = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    return device;
}

#endif
