// Shared pieces of the btl::app screen constructors (DllBattle 0005EECC..000A046C): each derived class of
// btl::app::AppBase builds its parts from one archive with a layout table, two sheet objects and a category table.
#ifndef DLLBATTLE_BATTLEAPPCTOR_H
#define DLLBATTLE_BATTLEAPPCTOR_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_Tiny65.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

// one pane record of a screen's layout table
struct Unk_DllBattle_PanePos {
    s32 m_x;
    s32 m_y;
};
struct Unk_DllBattle_PaneRec {
    u8 m_0;
    u8 m_1;  // index into the table's ids
    s32 m_4;
    Unk_DllBattle_PanePos m_8;
};

// a screen's layout table: N resource ids, then M pane records
template <int N, int M>
struct Unk_DllBattle_LayoutTable {
    u32 m_ids[N];
    Unk_DllBattle_PaneRec m_recs[M];
};

// hands every pane record of a layout table to its pane
template <int N, int M>
__forceinline void Unk_DllBattle_SetPanes(Unk_0014D580 *const &ctrl, const Unk_DllBattle_LayoutTable<N, M> &table);

extern "C" void sub_DllBattle_00000858(void *dst, u32 size);
extern "C" void sub_DllBattle_000016B8(Unk_main_LytUtil *self, Unk_0014D580 *ctrl, u32 n, void *msg, u32 id);
extern "C" void sub_DllBattle_00057E3C(Unk_DllBattle_vtable_000E5E8C *self, u32 handle);
extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u32 sub_DllBattle_00000B70(void *mgr, Unk_DllBattle_vtable_000E5E8C_Part *part, Unk_main_vtable_005DD6F8 *arc,
                                     u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000B78(void *mgr, u32 handle, u32 size);
extern "C" Unk_0014D580 *sub_DllBattle_000018B0(void *mgr, Unk_DllBattle_vtable_000E5E8C_Part *src,
                                                Unk_DllBattle_vtable_000E5E8C_Part *dst, u32 handle, u32 a,
                                                const u32 *ids, u32 count, u32 b, const void *name, u32 c, u32 d, u32 e);
extern "C" void sub_DllBattle_000004F8(Unk_0014D580 *ctrl, u32 pane, u32 id, s32 a, Unk_DllBattle_PanePos pos);
extern "C" void sub_DllBattle_00001720(Unk_main_Sheet0034CE9C *sheet, Unk_main_Heap *heap, u32 index, Unk_0014D580 *ctrl,
                                       u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern "C" void sub_DllBattle_000016D8(Unk_main_Sheet0034CE9C *sheet, u32 index, u32 value);
extern "C" void sub_DllBattle_00057C44(Unk_DllBattle_vtable_000E5E8C *self, Unk_0014D580 *ctrl, u32 a);
extern "C" void sub_DllBattle_00057D1C(Unk_DllBattle_vtable_000E5E8C *self);
extern "C" void sub_DllBattle_00057D98(Unk_DllBattle_vtable_000E5E8C *self, u32 handle);
extern "C" void sub_DllBattle_00057EE0(Unk_DllBattle_vtable_000E5E8C *self, u32 handle);

template <int N, int M>
__forceinline void Unk_DllBattle_SetPanes(Unk_0014D580 *const &ctrl, const Unk_DllBattle_LayoutTable<N, M> &table)
{
    const Unk_DllBattle_PaneRec *recs = table.m_recs;
    for (u32 i = 0; i < M; i++) {
        sub_DllBattle_000004F8(ctrl, recs[i].m_0, table.m_ids[recs[i].m_1], recs[i].m_4, recs[i].m_8);
    }
}

#endif
