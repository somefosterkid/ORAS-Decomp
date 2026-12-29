#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00377C10_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00377C10_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00377C10.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_00377C10__0x00377C10.cpp
#include "types.h"

// Computes the matrices of a stereo camera's two eyes (names are guesses).

struct Unk_main_CameraSetup {
    u8 pad_0[0xB8];
    u32 kind : 8;
    u32 rest : 24;
};

struct Unk_main_CameraFlags {
    u8 pad_0[8];
    u8 changed;
};

struct Unk_main_CameraNode {
    u8 pad_0[8];
    Unk_main_CameraSetup* setup;
    u8 pad_C[0x13C];
    u8 view[0x60];
    u8 projection[0xB8];
    Unk_main_CameraFlags* flags;
};

extern "C" {
void sub_00315FBC(Unk_main_CameraNode* node);
u32 sub_0014293C();
void sub_002DC0E0(u32 a, void* leftProjection, void* leftView, void* rightProjection, void* rightView,
                  void* projection, void* view, bool b, f32 depth, f32 factor);
void sub_003939CC(void* camera, void* matrix, u32 a);
void sub_0039321C(void* camera, void* matrix, u32 a);
void sub_0015EB50(void* to, const void* from);
void sub_001452B4(void* to, const void* from);
extern u8 data_006173F0[];
}

struct Unk_main_Camera {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual Unk_main_CameraNode* GetNode();
};

struct Unk_main_StereoCamera : Unk_main_Camera {
    Unk_main_Camera* Base() {
        return m_base != 0 ? m_base : this;
    }

    u8 pad_4[0x90];
    Unk_main_Camera* m_base;
    Unk_main_Camera* m_left;
    Unk_main_Camera* m_right;
    u32 unk_A0;
    f32 unk_A4;
    f32 unk_A8;
    u32 unk_AC;
};

#endif
