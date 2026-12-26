#ifndef DLLSEQUENCE_UNK_SEQCONTEXT_H
#define DLLSEQUENCE_UNK_SEQCONTEXT_H

#include "Vec3.h"
#include "types.h"
struct Unk_SeqContext_140;
struct Unk_SeqContext_268;
struct Unk_SeqContext_4C;
struct Unk_SeqLight;
struct Unk_main_00362814Obj;

struct Unk_main_Heap;
struct Unk_DllSequence_vtable_00018A64_Poly;

// what +0x8 of the context points at, as the load steps read it (DllSequence:0x000067B4)
struct Unk_SeqContext_8 {
    u8 m_pad0[0x4];
    Unk_main_Heap *m_4;
};

struct Unk_SeqContext_40 {
    u8 m_pad0[0x18];
    u32 m_18;  // passed on when a ball model is loaded (DllSequence:0x0000AA8C)
};

// Entry of the resource table of a sequence (0xc bytes). Names are guesses.
struct Unk_SeqResRec {
    u16 m_0;
    u8 m_2;
    u8 m_3[2];
    u8 m_5;  // not 0: nothing is created from the entry when the command starts
    u8 m_6[6];
};

// The record at +0x60 of the context: its byte 1 says whether the command starts ahead (DllSequence:0x000100A0)
struct Unk_SeqContext_60 {
    u8 m_0;
    u8 m_1;
};

// Shared state of a running sequence. Names are guesses; only the offsets are the game's.
struct Unk_SeqContext {
    Unk_main_Heap *m_0;  // the models of the commands come from it
    void *m_4;
    void *m_8;
    void* m_handle;
    s32 m_10;
    u8 m_pad14[0x18 - 0x14];
    u32 m_18;
    u32 m_1c;
    u32 m_20;  // used when a command gives no value of its own (DllSequence:0x0000F7F0)
    u32 m_24;
    u8 m_pad28[0x10];
    Unk_main_00362814Obj *m_38;  // +0x38, the message window (DllSequence:0x00008A60)
    u8 m_pad3C[0x4];
    Unk_SeqContext_40 *m_40;
    Unk_SeqResRec *m_44;  // the resources the commands name by index (DllSequence:0x000059D8)
    u8 m_pad48[0x4];
    Unk_SeqContext_4C *m_4c;  // +0x4c, landlint_m2c owner fold
    u8 m_pad50[0x4];
    Vec3* m_positions;
    u8 m_pad58[0x8];
    Unk_SeqContext_60 *m_60;  // +0x60, see Unk_SeqContext_60
    const u32 *m_64;  // table of values (DllSequence:0x0000CB30)
    s32 m_68;         // its length
    void* m_6c;
    u8 m_pad70[0x80 - 0x70];
    s32 m_80;  // not 0: the particle command starts at rate 0
    u8 m_pad84[0x12c - 0x84];
    void* m_12c;
    u8 m_pad130[0x8];
    s32 m_138;
    u8 m_pad13C[0x4];
    Unk_SeqContext_140 *m_140;  // +0x140, landlint_m2c owner fold
    u8 m_pad144[0x8];
    u8 m_14c;  // +0x14c, landlint_m2c owner fold
    u8 m_pad14D[0x13];
    void *m_160;  // +0x160, the data the light names are looked up in
    Unk_SeqLight **m_164;  // +0x164, landlint_m2c owner fold
    s32 m_168;  // +0x168, the number of part models (DllSequence:0x0000656C)
    s32 m_16c;  // +0x16c
    void *m_170;  // +0x170, told the height of a named model node (DllSequence:0x00012544)
    u8 m_pad174[0x268 - 0x174];
    Unk_SeqContext_268 *m_268;
    u8 m_pad26C[0x2];
    u8 m_26e;  // +0x26e, landlint_m2c owner fold
    u8 m_pad26F[0x2];
    u8 m_271;  // +0x271, landlint_m2c owner fold
    u8 m_pad272[0xa];
    void *m_27c;  // file device of the model loads
    u32 m_280;  // archive of the plain models
    u32 m_284;  // archive of the ball models
    u8 m_pad288[0xc];
    s32 m_294;  // +0x294, landlint_m2c owner fold
    u8 m_pad298[0x39];
    u8 m_2d1;  // +0x2d1, landlint_m2c owner fold
    u8 m_pad2D2[0x6];
    s32 m_2d8;
    u8 m_pad2DC[0x2e8 - 0x2dc];
    void* m_2e8;
    u8 m_pad2EC[0x2f8 - 0x2ec];
    u32 m_2f8;  // archive of the MM models
    u8 m_pad2FC[0x4];
    Unk_DllSequence_vtable_00018A64_Poly *m_300;  // DllSequence:0x0000DBB4
    u8 m_pad304;
    u8 m_305;
};

#endif
