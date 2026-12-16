#ifndef DLLBATTLEVIDEOSAVE_VTABLE_000032E8_H
#define DLLBATTLEVIDEOSAVE_VTABLE_000032E8_H

#include "types.h"
#include "Unk_Deletable.h"

struct Unk_DllBattleVideoSave_vtable_000032E8;

// Teardown steps in other modules, reached through import veneers.
void f_DllBattleVideoSave_000002A8(Unk_Deletable* p);
void f_DllBattleVideoSave_000002B0(Unk_Deletable* p);
void f_DllBattleVideoSave_000002B8(Unk_DllBattleVideoSave_vtable_000032E8* p);
void f_DllBattleVideoSave_000002C0(Unk_DllBattleVideoSave_vtable_000032E8* p);
void f_DllBattleVideoSave_000002C8(Unk_DllBattleVideoSave_vtable_000032E8* p);

void f_DllBattleVideoSave_00000210(void* obj, u32 value, u32 flag);
void f_DllBattleVideoSave_00000218(Unk_Deletable* obj, u32 value, u32 flag);
void f_DllBattleVideoSave_00000220(Unk_Deletable* obj, u32 flag);

struct Unk_DllBattleVideoSave_vtable_000032E8 {
    virtual ~Unk_DllBattleVideoSave_vtable_000032E8();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 12 slots in the binary)
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (typeinfer: vtable of 12 slots in the binary)
    u8 unk_4[0x54];
    u32 m_value58;
    void* m_obj5C;
    u8 unk_60[0x14];
    Unk_Deletable* m_sub74;
    u8 unk_78[0x28];
    Unk_Deletable* m_subA0;
    void f_DllBattleVideoSave_0000074C();
    u8 unk_A4[0x12];  // typeinfer: highest offset the code touches
};

#endif
