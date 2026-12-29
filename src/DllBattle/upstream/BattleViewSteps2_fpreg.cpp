//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps2.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBattle/upstream/BattleViewSteps2.h"

// What the view of a battle asks and does once a frame
// (all names are guesses).

struct Unk_DllBattle_Sys;
struct Unk_DllBattle_Shown;
struct Unk_DllBattle_Ac;
struct Unk_DllBattle_VV;
struct Unk_DllBattle_Tb;
struct Unk_DllBattle_Ob;
struct Unk_DllBattle_Fx;
struct Unk_DllBattle_Piece;
struct Unk_DllBattle_Num;
struct Unk_DllBattle_Gauges;

extern "C" {
f32 __sqrtf(f32);
extern const Unk_DllBattle_Tb data_DllBattle_000E33A4;
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
void f_DllBattle_000003A8(u32, u32, u32);
f32 f_DllBattle_00000BD8(f32, f32);
void f_DllBattle_00000C80(void*, void*);
void f_DllBattle_00001080(void*, u32);
void f_DllBattle_000010D8(void*, u32, void*, u32, u32, u32);
void f_DllBattle_000010E8(void*, u32, s32, u32, u32, u32);
void f_DllBattle_000010F0(void*, u32, u32, u32);
void* f_DllBattle_00001230(void*, void*, void*);
void f_DllBattle_00001238(void*, u32, u32);
void f_DllBattle_00001CC0(Vec3*);
void f_DllBattle_00001CC8(Vec3*);
void f_DllBattle_0005AD04(void*, u32, u32);
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_0005CCDC(void*, u32, u32);
void f_DllBattle_0005D48C(void*, u32, u32, u32);
void f_DllBattle_000616C4(void*, Vec3*, Vec3*, f32, u32, u32, u32);
void f_DllBattle_00061A18(void*, u32, u32);
void f_DllBattle_00062D88(void*, u32, u32);
void f_DllBattle_0007D820(void*, void*, void*, void*, void*);
u32 f_DllBattle_0007DD38(void*);
}

static void ShowAll(Unk_DllBattle_Sys* sys) {
    for (s32 i = 0; i < sys->count; i++) {
        if (sys->actors[i] != 0 && sys->actors[i]->v98()) {
            f_DllBattle_00062D88(sys->actors[i], 0, 1);
        }
    }
}

//! DllBattle:0x00032FC8 f_DllBattle_00032FC8
extern "C" void f_DllBattle_00032FC8(Unk_DllBattle_Fx* me) {
    if (me->on == 0) {
        return;
    }
    switch (me->step) {
        case 0:
            if (me->kind != 0) {
                Vec3 a;
                Vec3 b;
                f32 c;
                me->sys->v140(&a, &b, &c);
                Unk_DllBattle_Sys* sys = me->sys;
                f_DllBattle_000616C4(sys->menu, &a, &b, c, 0, 0, 0);
                me->kind = 4;
                if (me->a != 0) {
                    f_DllBattle_00000C80(me->sys->models, me->a);
                    delete me->a;
                    me->a = 0;
                }
                if (me->b != 0) {
                    f_DllBattle_00000C80(me->sys->models, me->b);
                    delete me->b;
                    me->b = 0;
                }
                if (me->c != 0) {
                    delete me->c;
                    me->c = 0;
                }
                ShowAll(me->sys);
                me->busy = 0;
            }
            break;
        case 1:
            me->kind = 7;
            break;
    }
    me->on = 0;
}

