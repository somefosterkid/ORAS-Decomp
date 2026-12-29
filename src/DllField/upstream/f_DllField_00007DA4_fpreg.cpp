//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00007DA4.cpp
// file: src/main/unsorted/f_DllField_00007DA4__DllField_0x00007DA4.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00007DA4.h"

// Steps, input and choices of field menus. All names but the namespaces are guesses.

extern "C" {
void* f_DllField_00000360(void*);
void* f_DllField_00000228(void*);
void f_DllField_00000230(void*, void*, u32);
bool f_DllField_00000308(void*, u32, u32);
void f_DllField_00093930(void*, void*);
void f_DllField_00000460(void*, void*, u32);
s32 f_DllField_00000468(void*);
void f_DllField_00000470(void*, f32);

}

extern "C" {
}

//! DllField:0x00007DA4 f_DllField_00007DA4
static void Draw(void* target, void* screen, u32 on) {
    f_DllField_00000460(target, screen, on);
}

static void Update(Unk_DllField_Player* player, Unk_DllField_SelectView* me) {
    f_DllField_00093930(me, player);
}

static void UpdateAll(Unk_DllField_SelectView* me) {
    for (s32 i = 0; i < 16; i++) {
        f_DllField_00093930(me, &me->m_players[i]);
    }
}

extern "C" void f_DllField_00007DA4(Unk_DllField_SelectView* me) {
    void* screen = f_DllField_00000360(me->m_layout);
    f_DllField_00000230(f_DllField_00000228(me), screen, 0);
    if (!me->unk_1C1) {
        UpdateAll(me);
    } else if (f_DllField_00000308(f_DllField_00000228(me), 0, 0)) {
        Update(&me->m_single, me);
    }
    void* first = f_DllField_00000360(me->m_layout);
    Draw(me->unk_1208, first, 1);
    void* second = f_DllField_00000360(me->m_layout);
    Draw(me->unk_1C4, second, 1);
    if (!me->unk_AC) {
        f_DllField_00000470(me->m_to, static_cast<f32>(f_DllField_00000468(me->m_from)));
    }
}
