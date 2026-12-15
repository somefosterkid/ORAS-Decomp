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
    u8 unk_4[0x54];
    u32 m_value58;
    void* m_obj5C;
    u8 unk_60[0x14];
    Unk_Deletable* m_sub74;
    u8 unk_78[0x28];
    Unk_Deletable* m_subA0;
    void f_DllBattleVideoSave_0000074C();
};

#endif
