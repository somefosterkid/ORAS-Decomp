#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_SCENEWORK_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_SCENEWORK_H

#include "types.h"
#include "DllSparring/sub_DllSparring_00000630.h"

// What the sparring scene owns (DllSparring:0x00008180 releases all of it). Names are guesses.

struct Unk_main_sub_0046CE44;
struct Unk_DllSparring_Handle;  // released through code.bin 0x00371864

// deleted through the second vtable slot (the deleting destructor)
class Unk_DllSparring_Object {
public:
    virtual ~Unk_DllSparring_Object();
};

// layout holder: code.bin 0x0036251C.. release its parts before it is deleted
class Unk_DllSparring_Layout {
public:
    virtual ~Unk_DllSparring_Layout();
};

struct Unk_DllSparring_SceneWork {
    Unk_DllSparring_Handle *m_0;
    Unk_DllSparring_Layout *m_layout;       // +0x4
    SparringParticleManager *m_particles;   // +0x8
    Unk_main_sub_0046CE44 *m_c;             // +0xC
    Unk_DllSparring_Object *m_10;           // +0x10
    u8 unk_14[0x4];
    Unk_DllSparring_Object *m_18;           // +0x18
    Unk_DllSparring_Object *m_1c;           // +0x1C
    Unk_DllSparring_Object *m_20[4];        // +0x20
};

extern "C" void sub_DllSparring_00000620(Unk_main_sub_0046CE44 *helper);
extern "C" Unk_main_sub_0046CE44 *sub_DllSparring_00000628(Unk_main_sub_0046CE44 *helper);  // destructor body
extern "C" void sub_DllSparring_00000638(SparringParticleManager *mgr);
extern "C" void sub_DllSparring_00000640(SparringParticleManager *mgr);
extern "C" void sub_DllSparring_00000648(SparringParticleManager *mgr);
extern "C" void sub_DllSparring_00000650(SparringParticleManager *mgr);
extern "C" void sub_DllSparring_00000658(SparringParticleManager *mgr);
extern "C" void sub_DllSparring_00000660(Unk_DllSparring_Layout *layout);
extern "C" void sub_DllSparring_00000668(Unk_DllSparring_Layout *layout);
extern "C" void sub_DllSparring_00000670(Unk_DllSparring_Layout *layout);
extern "C" void sub_DllSparring_00000678(Unk_DllSparring_Layout *layout);
extern "C" void sub_DllSparring_00000680(Unk_DllSparring_Layout *layout);
extern "C" void sub_DllSparring_00000688(Unk_DllSparring_Handle *handle);
extern "C" void sub_DllSparring_00000690(void);

extern "C" Unk_DllSparring_SceneWork *sub_DllSparring_00008180(Unk_DllSparring_SceneWork *work);

#endif
