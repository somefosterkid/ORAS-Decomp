#ifndef INCLUDE_MAIN_UNK_MAIN_004907B0_H
#define INCLUDE_MAIN_UNK_MAIN_004907B0_H
#include "types.h"
#include "Unk_Deletable.h"
#include "Unk_main_vtable_005DE120.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_vtable_005DD974.h"

// the object code.bin 0x004907B0 releases; the class name and member names are guesses, the offsets are the game's
struct Unk_main_004907B0 {
    u8 unk_0[0x64];
    u32 m_64;
    u8 unk_68[0x10];
    Unk_Deletable* m_78;
    Unk_Deletable* m_7c;
    Unk_main_vtable_005DE154* m_80;
    Unk_main_vtable_005DDA20* m_84;
    Unk_main_vtable_005DE120* m_88;
    u8 unk_8c[0x4];
    void* m_90;
    u8* m_94;
    u8 unk_98;
    u8 m_99;
    u8 unk_9a[0xA];
    Unk_Deletable* m_a4;
    Unk_Deletable* m_a8;
    Unk_Deletable* m_ac[8];
    u8 unk_cc[0xC];
    Unk_Deletable* m_d8;
    Unk_Deletable* m_dc;
    Unk_Deletable* m_e0;
    u8 unk_e4[0x14];
    u8 m_f8;
    u8 m_f9;
    u8 unk_fa[0x12];
    u8* m_10c;
};

extern "C" void sub_main_004907B0(Unk_main_004907B0* obj);

#endif
