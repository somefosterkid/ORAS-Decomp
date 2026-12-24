#ifndef UNK_MAIN_0039DE78_H
#define UNK_MAIN_0039DE78_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec12_0039D3A8.h"
#include "Unk_main_small_00353EDC.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_Result.h"

// The 0x40-byte object built by sub_main_0039DE78 (code.bin v1.4), with the calls its users make on it.
struct Unk_main_0039DE78Obj {
    u8 m_unk0[0x20];
    nw::gfx::ResGraphicsFile *m_20;  // the file's graphics file
    nw::gfx::Result m_24;            // result of the last Setup
    u8 m_28;                         // m_20 set up against itself
    s8 m_29;                         // set up successfully
    u8 m_unk2a[0x16];
};
// opaque source handed to sub_main_0039D3A8 / sub_main_0039D9BC
struct Unk_main_0039D3A8Src;
// the object whose +4 is the heap the panels allocate on
struct Unk_main_00395220Env {
    u32 m_0;
    Unk_main_Heap *m_4;
};

// nw::gfx::ResGraphicsFile::Setup; env is what the callee takes as its allocator
extern "C" nw::gfx::Result sub_main_0030E680(nw::gfx::ResGraphicsFile *file, Unk_main_00395220Env *env,
                                             nw::gfx::ResGraphicsFile shaderFile);
extern "C" Unk_main_0039DE78Obj *sub_main_0039DE78(Unk_main_0039DE78Obj *obj, int a1, int a2, int a3, int a4, int a5);
extern "C" int sub_main_0039D3A8(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src,
                                 const Unk_Rec12_0039D3A8 *rec, int a4);
extern "C" s8 sub_main_0039DBC4(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039DE78Obj *shader, u32 flags);
extern "C" int sub_main_0039D9BC(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, int a3);

struct Unk_main_Globals0066EBE8 {
    Unk_main_0039D3A8Src *m_0;
    Unk_main_0039D3A8Src *m_4;
    Unk_main_0039D3A8Src *m_8;
    Unk_main_0039D3A8Src *m_c;
    Unk_main_0039D3A8Src *m_10;
    Unk_main_0039D3A8Src *m_14;
    Unk_main_0039D3A8Src *m_18;
    Unk_main_0039D3A8Src *m_1c;
    Unk_main_0039D3A8Src *m_20;
    Unk_main_0039D3A8Src *m_24;
    Unk_main_0039D3A8Src *m_28;
    Unk_main_0039D3A8Src *m_2c;
};
extern "C" Unk_main_Globals0066EBE8 data_0066EBE8;

// the object that owns the panel (+0x48)
struct Unk_main_00395220Owner {
    u8 m_unk0[0x44];
    Unk_main_0039DE78Obj *m_44;
    Unk_main_0039DE78Obj *m_48;
    Unk_main_0039DE78Obj *m_4c;
};
// the resource archive the 0x0039DAAC loader reads files from
struct Unk_main_0039DAACArc;
struct Unk_main_0039DAACFile;
// what sub_main_0012894C reports about a file
struct Unk_main_0039DAACInfo {
    u32 size;
    u32 m_4;
    s32 m_8;
};
extern "C" void sub_main_0012894C(Unk_main_0039DAACArc *arc, Unk_main_0039DAACFile *file, Unk_main_0039DAACInfo *info);
extern "C" void sub_main_001288DC(Unk_main_0039DAACArc *arc, s32 a1, u32 size, void *buf, s32 *status);
extern "C" void *sub_main_00137A30(Unk_main_0039DAACArc *arc, Unk_main_0039DAACFile *file, Unk_main_Heap *h0,
                                   Unk_main_Heap *h1, int align, u32 *size);
extern "C" void sub_main_00139DA4(void *p);

// the size is passed through: the game keeps it in a saved register across the heap call
inline void *AllocAtDefault(u32 size, Unk_main_Heap *heap) { return sub_0012BB30(heap, size, heap->vf7(), 1); }
inline void DrawRec_0039D3A8(Unk_main_0039DE78Obj *p, Unk_main_00395220Env *a2, Unk_main_0039D3A8Src *src,
                             const Unk_Rec12_0039D3A8 *rec, int flag) {
    if (sub_main_0039D3A8(p, a2, src, rec, flag) != 0) sub_main_0039DBC4(p, a2, 0, flag);
}
inline void DrawSrc_0039D9BC(Unk_main_0039DE78Obj *p, Unk_main_00395220Env *a2, Unk_main_0039D3A8Src *src, int flag) {
    if (sub_main_0039D9BC(p, a2, src, flag) != 0) sub_main_0039DBC4(p, a2, 0, flag);
}

#endif
