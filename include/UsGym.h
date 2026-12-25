#ifndef INCLUDE_USGYM_H
#define INCLUDE_USGYM_H

// Engine objects the unique-sequence gym modules (DllUSGym*) create and drive. Only the virtual slots the
// modules call are named; class and member names are guesses from how they are used.

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "game/Unk_GameData3F0E34.h"
#include "Unk_main_vtable_005DD974.h"

struct UsGymHeap;
struct UsGymAlloc;

// a loaded file: the object is the base, released through its virtual destructor
struct UsGymFile : public Unk_main_vtable_005DDA20 {
};

// the 8-byte option record the instanced model (slot 4) is set up with
struct UsGymOption {
    s32 m_0;
    s32 m_4;
};

// the 16-byte block a model is set up with: the game's own defaults end in {4, 0} (see Unk_main_SetupOpt_00488578)
struct UsGymModelSetup {
    s32 m_0;  // number of animation layers (guess)
    s32 m_4;
    s32 m_8;
    s32 m_c;
    UsGymModelSetup() : m_0(0), m_4(1), m_8(4), m_c(0) {}
};

// an animation or effect bound to a model
struct UsGymAnim {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Init(UsGymHeap *heap, UsGymAlloc *alloc, UsGymFile *file, s32 a3);  // slot 3
    virtual void vf4();  // called before an animation is deleted
};

// the two sizes the modules allocate
struct UsGymAnim1C : public UsGymAnim {
    u8 m_4[0x18];
};
struct UsGymAnim10 : public UsGymAnim {
    u8 m_4[0xc];
};

// what is added to and removed from the field scene
struct UsGymSceneNode {
    virtual void vf0(); virtual void vf1();
};

// a model
struct UsGymModel : public UsGymSceneNode {
    virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void GetWorldMtx(Mtx34 *out);  // slot 15 (name guess)
    virtual void vf16(); virtual void vf17();
    virtual void SetVisible(bool visible);  // slot 18
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual s32 GetNodeNum();  // slot 22 (name guess)
    virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual const Mtx34 *GetNodeMtx(s32 index);  // slot 26 (name guess)
    virtual void vf27();
    virtual void SetNodeMtx(s32 index, const Mtx34 *m);  // slot 28 (name guess)
    virtual void vf29(); virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48();
    virtual void vf49(); virtual void vf50();
    virtual void SetFrame(s32 index, f32 frame);  // slot 51
    virtual f32 GetFrame(s32 index);  // slot 52
    virtual void SetSpeed(s32 index, f32 speed);  // slot 53
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual f32 GetFrameMax(s32 index);  // slot 58
    virtual void vf59(); virtual void vf60();
    virtual bool IsAnimEnd(s32 index);  // slot 61 (name guess)
    virtual void vf62(); virtual void vf63();
    virtual void SetLoop(bool loop, s32 index);  // slot 64
    virtual void Init(UsGymHeap *heap, UsGymAlloc *alloc, UsGymFile *file, s32 a3, const UsGymModelSetup &opt);  // slot 65
    virtual void Bind(UsGymAlloc *alloc, UsGymAnim *anim, s32 a2, s32 index, s32 a4, s32 a5);  // slot 66
    u8 m_4[0x178];
};

// a model drawn many times over
struct UsGymInstances : public UsGymSceneNode {
    virtual void vf2(); virtual void vf3();
    virtual void Init(UsGymHeap *heap, UsGymAlloc *alloc, UsGymFile *file, s32 a3, const UsGymOption &opt);  // slot 4
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual s32 GetCount();  // slot 34
    virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void SetActive(s32 index, bool active);  // slot 38
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45();
    virtual void SetInstance(UsGymHeap *heap, u32 index, const void *desc);  // slot 46
    virtual s32 HasInstance(u32 index);  // slot 47
    u8 m_4[0x15c];
};

// what the field passes to the module
struct UsGymCtxData {
    u8 m_0[0x1c];
    Unk_GameDataRef3F0E34 *m_1c;
};

struct UsGymCamera {
    u8 m_0[0x7c];
    void *m_7c;
};

struct UsGymCtx {
    u8 m_0[4];
    void *m_4;  // +0x4, the heap objects are allocated from
    u8 m_8[0x1c];
    UsGymHeap *m_24;
    u8 m_28[4];
    UsGymAlloc *m_2c;
    u8 m_30[0x30];
    UsGymCtxData *m_60;
    u8 m_64[0xa8];
    UsGymCamera *m_10c;
};

#endif
