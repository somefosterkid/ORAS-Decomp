#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003D5CC8_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003D5CC8_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/Unk_FieldScript.h"
#include "main/Unk_main_flow_0019BFE0_A0.h"

// Views used by 0x003D5CC8 (a game event of the field module); only the offsets are the game's.
struct Unk_Pair_003D5CC8 {
    u32 m_v[2];
};

struct Unk_Src_003D5CC8 {
    u8 pad_0[4];
    u16 m_4;
    u8 pad_6[0x10 - 6];
    s32 m_10;
    u8 pad_14[0x2C - 0x14];
    Unk_Pair_003D5CC8 m_2c;
    const Unk_Pair_003D5CC8 &Get2c() const { return m_2c; }
};

// the 0x38-byte record the context keeps three of; copied as words, in two blocks
struct Unk_RecordHead_003D5CC8 {
    u8 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u32 m_c[5];
};

struct Unk_RecordTail_003D5CC8 {
    u32 m_0[6];
};

struct Unk_Record_003D5CC8 {
    Unk_RecordHead_003D5CC8 m_head;
    Unk_RecordTail_003D5CC8 m_tail;
};

struct Unk_Msg_003D5CC8;

// the object at +0x120 of the context
struct Unk_State_003D5CC8 {
    u8 pad_0[4];
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u8 pad_A[0x53 - 0xA];
    u8 m_53;
    u8 pad_54[0x5C - 0x54];
    void Set53(u8 v) { m_53 = v; }
};

struct Unk_Ctx_003D5CC8 {
    Unk_FSWorld *m_0;
    u8 pad_4[0x18];
    Unk_Src_003D5CC8 *m_1c;
    Unk_Msg_003D5CC8 *m_20;
    u8 pad_24[4];
    Unk_main_flow_0019BFE0_A0 *m_28;
    u8 pad_2C[0x14];
    Unk_Record_003D5CC8 m_40;
    Unk_Record_003D5CC8 m_78;
    Unk_Record_003D5CC8 m_b0;
    u8 pad_E8[0x38];
    Unk_State_003D5CC8 m_120;
    bool *m_17c;
    u8 pad_180[0xC];
    void *m_18c;
};

// the heap registered under an id; slot 13 gives a value the callee stores
struct Unk_Heap_003D5CC8 {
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
    virtual u32 vf13();
};

struct Unk_Held_003D5CC8;

struct Unk_Event_003D5CC8 : public Unk_main_vtable_005D47C0 {
    u32 m_18;
    Unk_Ctx_003D5CC8 *m_1c;
    u8 pad_20[0x54 - 0x20];
    Unk_Held_003D5CC8 *m_54;
};

struct Unk_Work_003D5CC8;

extern "C" void sub_main_00112C08(Unk_Work_003D5CC8 *, s32, s32);
extern "C" void sub_main_003D9F08(Unk_Work_003D5CC8 *);

// stack object built by sub_00112C08 and destroyed by sub_003D9F08; the size follows from the caller's frame
struct Unk_Work_003D5CC8 {
    u8 m_0;
    u8 pad_1[3];
    Unk_Held_003D5CC8 *m_4;
    u8 m_8[0xDFB4];
    Unk_Work_003D5CC8(s32 a, s32 b) { sub_main_00112C08(this, a, b); }
    ~Unk_Work_003D5CC8() { sub_main_003D9F08(this); }
};

#endif
