//@flags: fpreg
#include "DllSparring/Unk_SparringScene.h"

void* sub_0010018C(void* p, void (*ctor)(void*), u32 size, u32 count);
extern "C" void sub_DllSparring_000090C8(void*);
extern "C" void sub_DllSparring_00009120(void*);

//! DllSparring:0x0000914C sub_DllSparring_0000914C
extern "C" void sub_DllSparring_0000914C(Unk_SparringSide* o) {
    Unk_SparringSide* s = (Unk_SparringSide*)sub_0010018C(o, sub_DllSparring_000090C8, sizeof(Unk_SparringSlotRow), 8);
    s = (Unk_SparringSide*)((u8*)sub_0010018C(s->m_aux, sub_DllSparring_00009120, sizeof(Unk_SparringAux), 3) - sizeof(s->m_rows));
    float* f = &s->m_194;
    f[0] = 0.0f;
    f[1] = 1.0f;
    s->m_19c = 0.0f;
    s->m_1a0 = 0.0f;
    s->m_1a4 = 0;
    s->m_1a8 = 0;
    s->m_1ac = 0;
    s->m_1b0 = 0;
}
