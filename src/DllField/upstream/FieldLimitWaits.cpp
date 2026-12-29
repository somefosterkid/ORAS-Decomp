// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLimitWaits.cpp
#include "types.h"

// A placed corner, a wait with a limit, the rounds of a title card, a walking cursor and the end of a gift.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"
#include "DllField/upstream/FieldLimitWaits.h"

struct Unk_DllField_Rect_FieldLimitWaits;
struct Unk_DllField_Quad_FieldLimitWaits;
struct Unk_DllField_Cursor;
struct Unk_DllField_Clock;
struct Unk_DllField_TitleCard;
struct Unk_DllField_Pads;
struct Unk_DllField_Context_FieldLimitWaits;

extern "C" {
Unk_DllField_Context_FieldLimitWaits* f_DllField_00001048();
Unk_DllField_Pads* f_DllField_000013E0(Unk_DllField_Context_FieldLimitWaits* a0);
bool f_DllField_00001260(void* a0, u32 a1);
f32 f_DllField_00003E40(void* a0, u32 a1);
long long f_DllField_00000818(Unk_DllField_Clock* a0);
void f_DllField_000002D8(void* a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000808(Unk_DllField_Clock* a0);
void f_DllField_00000828(Unk_DllField_Clock* a0);
void f_DllField_00000860(Unk_DllField_Clock* a0);
void f_DllField_00000AE0(void* a0, Unk_DllField_Rect_FieldLimitWaits* a1);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000721C8(Unk_DllField_TitleCard* a0, u32 a1);
void f_DllField_00074630(Unk_DllField_TitleCard* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00078024(Unk_DllField_Cursor* a0, void* a1);
void f_DllField_00078044(Unk_DllField_Cursor* a0, void* a1);
void f_DllField_00086A0C(Unk_DllField_Cursor* a0, u32 a1, u32 a2, const void* a3);
void f_DllField_0008B278(Unk_DllField_Cursor* a0, u32 a1, u32 a2, const void* a3);
}

//! DllField:0x00070460 f_DllField_00070460
extern "C" bool f_DllField_00070460(Unk_DllField_ClockWait* wait, u32 limit) {
    wait->unk_10++;
    if (wait->unk_10 >= 10) {
        Unk_DllField_Clock clock;
        f_DllField_00000860(&clock);
        f_DllField_00000808(&clock);
        s32 past = f_DllField_00000818(&clock) - f_DllField_00000818(&wait->unk_8);
        wait->unk_10 = 0;
        bool done = past >= limit;
        f_DllField_00000828(&clock);
        return done;
    } else {
        return false;
    }
}
