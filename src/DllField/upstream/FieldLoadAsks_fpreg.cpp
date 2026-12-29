//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLoadAsks.cpp
#include "types.h"

// A script command that loads a work area, a page ask and a flag setup.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldLoadAsks.h"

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

//! DllField:0x000BC15C f_DllField_000BC15C
extern "C" void f_DllField_000BC15C(Unk_AtBC15C* a0) {
    if (!f_DllField_00070880(a0)) {
        u8 kind = a0->unk_28->unk_55;
        if (kind == 0) {
            Unk_DllField_AskA14* ask = reinterpret_cast<Unk_DllField_AskA14*>(a0->unk_28);
            memset(ask, 0, sizeof(Unk_DllField_AskA14));
            ask->unk_0 = 1;
            ask->unk_4 = a0->unk_3C;
            ask->unk_8 = a0->unk_40;
            ask->unk_C = a0->unk_2C;
            a0->unk_20 = f_DllField_00003B98(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            a0->unk_38 = 1;
        } else if (kind == 1) {
            Unk_DllField_AskA58* ask = a0->unk_28;
            memset(ask, 0, sizeof(Unk_DllField_AskA58));
            ask->unk_8 = a0->unk_2C;
            ask->unk_C = a0->unk_4C;
            ask->unk_10 = a0->unk_50;
            ask->unk_50 = 15;
            ask->unk_14 = a0->unk_44;
            ask->unk_18 = a0->unk_60;
            ask->unk_48 = 1;
            ask->unk_4C = a0->unk_5C;
            a0->unk_20 = f_DllField_00003CC8(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            a0->unk_38 = 3;
        } else {
            a0->unk_38 = 8;
        }
    }
}
