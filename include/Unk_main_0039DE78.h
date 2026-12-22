#ifndef UNK_MAIN_0039DE78_H
#define UNK_MAIN_0039DE78_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec12_0039D3A8.h"
#include "Unk_main_small_00353EDC.h"

// The 0x40-byte object built by sub_main_0039DE78 (code.bin v1.4), with the calls its users make on it.
struct Unk_main_0039DE78Obj {
    u8 m_unk0[0x40];
};
// opaque source handed to sub_main_0039D3A8 / sub_main_0039D9BC
struct Unk_main_0039D3A8Src;

extern "C" Unk_main_0039DE78Obj *sub_main_0039DE78(Unk_main_0039DE78Obj *obj, int a1, int a2, int a3, int a4, int a5);
extern "C" int sub_main_0039D3A8(Unk_main_0039DE78Obj *obj, int a1, Unk_main_0039D3A8Src *src,
                                 const Unk_Rec12_0039D3A8 *rec, int a4);
extern "C" void sub_main_0039DBC4(Unk_main_0039DE78Obj *obj, int a1, int a2, int a3);
extern "C" int sub_main_0039D9BC(Unk_main_0039DE78Obj *obj, int a1, Unk_main_0039D3A8Src *src, int a3);

struct Unk_main_Globals0066EBE8 {
    Unk_main_0039D3A8Src *m_0;
    Unk_main_0039D3A8Src *m_4;
    Unk_main_0039D3A8Src *m_8;
};
extern "C" Unk_main_Globals0066EBE8 data_0066EBE8;

// the object that owns the panel (+0x48)
struct Unk_main_00395220Owner {
    u8 m_unk0[0x44];
    Unk_main_0039DE78Obj *m_44;
    Unk_main_0039DE78Obj *m_48;
    Unk_main_0039DE78Obj *m_4c;
};
struct Unk_main_00395220Env {
    u32 m_0;
    Unk_main_Heap *m_4;
};

// the size is passed through: the game keeps it in a saved register across the heap call
inline void *AllocAtDefault(u32 size, Unk_main_Heap *heap) { return sub_0012BB30(heap, size, heap->vf7(), 1); }
inline void DrawRec_0039D3A8(Unk_main_0039DE78Obj *p, int a2, Unk_main_0039D3A8Src *src,
                             const Unk_Rec12_0039D3A8 *rec, int flag) {
    if (sub_main_0039D3A8(p, a2, src, rec, flag) != 0) sub_main_0039DBC4(p, a2, 0, flag);
}
inline void DrawSrc_0039D9BC(Unk_main_0039DE78Obj *p, int a2, Unk_main_0039D3A8Src *src, int flag) {
    if (sub_main_0039D9BC(p, a2, src, flag) != 0) sub_main_0039DBC4(p, a2, 0, flag);
}

#endif
