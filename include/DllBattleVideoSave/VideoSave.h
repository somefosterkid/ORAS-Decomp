#ifndef DLLBATTLEVIDEOSAVE_VIDEOSAVE_H
#define DLLBATTLEVIDEOSAVE_VIDEOSAVE_H

#include "types.h"

// Unknown allocator free, identified through the import veneer.
#include "proto/f_DllBattleVideoSave_000003E8.h"

// Base shared with the other battle modules: the destructor frees the allocation at +0x14.
struct Unk_DllBattleVideoSave_vtable_0000334C {
    Unk_DllBattleVideoSave_vtable_0000334C();
    virtual ~Unk_DllBattleVideoSave_vtable_0000334C() {
        if (m_allocation) {
            f_DllBattleVideoSave_000003E8(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// Imported helper object embedded at +0x20 (constructor/cleanup/destructor live in another module).
struct Unk_DllBattleVideoSave_Heap {
    Unk_DllBattleVideoSave_Heap();
    ~Unk_DllBattleVideoSave_Heap();
    void Setup(u32 a, u32 b, u32 c, u32 d);
    void Cleanup();
};

// Imported helpers used by f_DllBattleVideoSave_00001110 (other modules).
s32 f_DllBattleVideoSave_00000330(void* p);
s32 f_DllBattleVideoSave_000001E8(void* p, u32 a, u32 b);
void f_DllBattleVideoSave_00000338(void* p, u32 a);
void f_DllBattleVideoSave_000001F0(u32 a, u32 b, s32 c, u32 d);
void f_DllBattleVideoSave_00000340(void* p, u32 a, u32 b, u32 c, u32 d);

struct Unk_DllBattleVideoSave_Obj {
    u8 unk_0[0x24];
    void* m_value24;
    void* m_value28;
    u8 unk_2C[0x30];
    void* m_value5C;
    u8 unk_60[0x18];
    u8 m_value78;
    u8 unk_79[0xF];
    u32 m_88;  // +0x88: low word of the system tick at the start of the current step
    u32 m_8c;  // +0x8c: high word
    u8 m_value90;
    u8 unk_91[3];
    s32 m_94;
    s32 m_98;
    u8 m_value9C;
    u8 unk_9D[3];
    void* m_valueA0;
    u8 m_valueA4;
};
void f_DllBattleVideoSave_00001200(Unk_DllBattleVideoSave_Obj* obj, u32 a, u32 b);
u32 f_DllBattleVideoSave_00001110(Unk_DllBattleVideoSave_Obj* obj);
void f_DllBattleVideoSave_00000368(void* p, u32 id);
u32 f_DllBattleVideoSave_00000370(void* p, u32 id);

struct Unk_DllBattleVideoSave_Ctx {
    u8 unk_0[0xC];
    u8 m_flagC;
};

struct Unk_DllBattleVideoSave_vtable_00003320 : Unk_DllBattleVideoSave_vtable_0000334C {
    Unk_DllBattleVideoSave_vtable_00003320(Unk_DllBattleVideoSave_Ctx* ctx);
    virtual ~Unk_DllBattleVideoSave_vtable_00003320();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_DllBattleVideoSave_Heap m_heap; // +0x20
    u8 unk_21[0x17];
    Unk_DllBattleVideoSave_Obj* m_obj; // +0x38
    Unk_DllBattleVideoSave_Ctx* m_ctx; // +0x3c
    u8 unk_40[8];
    bool (Unk_DllBattleVideoSave_vtable_00003320::*m_48)();  // +0x48: the wait test of state 2
    u32 m_value50;
    u32 m_value54;
    u8 m_value58;
    u8 unk_59[3];
    u32 m_value5C;
    u8 unk_60[4];
    void* m_value64;
    u8 m_value68;
    u8 m_value69;
    u32 f_DllBattleVideoSave_00001404();
    u32 f_DllBattleVideoSave_00000E5C();
    u32 f_DllBattleVideoSave_0000173C();
    u32 f_DllBattleVideoSave_00001880();
    u32 f_DllBattleVideoSave_00001640();
    u32 f_DllBattleVideoSave_000016BC();
    u32 f_DllBattleVideoSave_0000198C();
    u8 unk_6C[0x39];  // typeinfer: highest offset the code touches
};

#endif
