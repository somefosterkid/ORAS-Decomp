#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLOADASKS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLOADASKS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLoadAsks.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldLoadAsks.h"

// A script command that loads a work area, a page ask and a flag setup.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

class Unk_DllField_Freed_FieldLoadAsks;
struct Unk_DllField_Gm2A8;
struct Unk_DllField_Game1048;
struct Unk_At74310;
class Unk_DllField_Vt8b_FieldLoadAsks;
class Unk_DllField_Obj8_FieldLoadAsks;
struct Unk_DllField_CardAsk;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
Unk_DllField_Gm2A8* f_DllField_000002A8();
Unk_DllField_Game1048* f_DllField_00001048();
void f_DllField_000022E8(void* a0, s32 a1, s32** a2);
Unk_DllField_Obj8_FieldLoadAsks* f_DllField_00002B20(void* a0, void* a1);
void f_DllField_00002B28(void* a0, void* a1);
u32 f_DllField_00003398(void* a0);
Unk_DllField_Vt8b_FieldLoadAsks* f_DllField_00003B98(void* a0, const void* a1);
Unk_DllField_Vt8b_FieldLoadAsks* f_DllField_00003CC8(void* a0, const void* a1);
u32 f_DllField_00070880(void* a0);
}

extern const u32 data_DllField_000FB9B4[8];
extern const u32* data_DllField_001423B0[8];
extern const u32 data_DllField_000FB86C[2];
extern const Unk_DllField_CardAsk data_DllField_000FA908[2];

extern "C" void* memset(void*, int, unsigned int);

struct Unk_At7E504 {
    u8 unk_0;
    u8 pad_1[0x23];
    s32 unk_24;
    u8 unk_28;
    u8 unk_29;
    u8 pad_2A[0x1];
    u8 unk_2B;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
    u32 unk_38;
    u8 unk_3C;
    u8 unk_3D;
    u8 unk_3E;
    u8 unk_3F;
    u8 unk_40;
    u8 pad_41[0x7];
    u16 unk_48;
    u16 unk_4A;
};


struct Unk_DllField_Work44 {
    u8 pad_0[0x44];
    u8 unk_44;
};

#endif
