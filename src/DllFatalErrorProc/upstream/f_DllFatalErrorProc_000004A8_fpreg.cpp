//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFatalErrorProc/unsorted/f_DllFatalErrorProc_000004A8.cpp
#include "DllFatalErrorProc/upstream/f_DllFatalErrorProc_000004A8.h"
#include "DllFatalErrorProc/upstream/f_DllFatalErrorProc_000004A8_classes.h"

extern "C" {
extern const Unk_DllFatalErrorProc_Size data_DllFatalErrorProc_00001000;
extern const u8 data_0066EC9C[];
void* f_DllFatalErrorProc_000001E8(u32 id);
void* f_DllFatalErrorProc_000001F0(void* parent, u32 id, u32 size, u32 a, u32 b);
void* f_DllFatalErrorProc_000001F8(u32 size, void* heap);
void* f_DllFatalErrorProc_00000208(void* graphics);
void f_DllFatalErrorProc_00000210(void* screens, t_DllFatalErrorProc_00000200* item);
void* f_DllFatalErrorProc_00000228(t_DllFatalErrorProc_00000218* system, t_DllFatalErrorProc_00000200* item,
                                   t_DllFatalErrorProc_00000220* file, u32 a, u32 b, u32 c);
void* f_DllFatalErrorProc_00000230(t_DllFatalErrorProc_00000218* system, void* resource, u32 a, u32 b, u32 c, u32 d,
                                   const void* setup, u32 count, u32 e, u32 f);
const void* f_DllFatalErrorProc_00000240(u32 kind);
void f_DllFatalErrorProc_00000258(t_DllFatalErrorProc_00000248* messages, u32 index, t_DllFatalErrorProc_00000238* out);
void f_DllFatalErrorProc_00000260(t_DllFatalErrorProc_00000250* words, t_DllFatalErrorProc_00000238* out,
                                  t_DllFatalErrorProc_00000238* from);
void* f_DllFatalErrorProc_00000268(void* layout, u32 id);
void f_DllFatalErrorProc_00000270(void* pane, t_DllFatalErrorProc_00000238* text, s32 a);
}
//! DllFatalErrorProc:0x000004A8 _ZN9xy_system5error14FatalErrorProc3vf2Ev
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllFatalErrorProc_000001F8(size, heap);
}

static t_DllFatalErrorProc_00000218* MakeSystem(t_DllFatalErrorProc_00000200* item) {
    void* heap = item->m_heap;
    Unk_DllFatalErrorProc_Size size = data_DllFatalErrorProc_00001000;
    return new (heap) t_DllFatalErrorProc_00000218(&size, item, item);
}

static t_DllFatalErrorProc_00000248* MakeMessages(void* const& heap, u32 file) {
    return new (heap) t_DllFatalErrorProc_00000248(f_DllFatalErrorProc_00000240(8), file, heap, 0, 5);
}

namespace xy_system {
namespace error {
static void MakeFile(FatalErrorProc* me) {
    me->m_file = new (me->m_heap) t_DllFatalErrorProc_00000220(me->m_heap, 0xEE, 5);
}

static void MakeText(FatalErrorProc* me) {
    me->m_text = new (me->m_heap) t_DllFatalErrorProc_00000238(0x100, me->m_heap);
}

static void MakeWords(FatalErrorProc* me) {
    me->m_words = new (me->m_heap) t_DllFatalErrorProc_00000250(me->m_heap);
}

u32 FatalErrorProc::vf2() {
    void* graphics = m_system->m_graphics;
    m_heap = f_DllFatalErrorProc_000001F0(f_DllFatalErrorProc_000001E8(0x16), 0x110, 0x200000, 0, 0);
    m_deviceHeap = f_DllFatalErrorProc_000001F0(f_DllFatalErrorProc_000001E8(0x17), 0x111, 0x800000, 0, 0);
    m_item = new (m_heap) t_DllFatalErrorProc_00000200(m_deviceHeap);
    m_screens = f_DllFatalErrorProc_00000208(graphics);
    f_DllFatalErrorProc_00000210(m_screens, m_item);
    m_layouts = MakeSystem(m_item);
    MakeFile(this);
    m_resource = f_DllFatalErrorProc_00000228(m_layouts, m_item, m_file, 0, 1, 0);
    m_layout = f_DllFatalErrorProc_00000230(m_layouts, m_resource, 0, 0, 0, 0, data_0066EC9C, 1, 1, 0);
    unk_20 = 0;
    MakeText(this);
    this->m_from = new (this->m_heap) t_DllFatalErrorProc_00000238(0x100, this->m_heap);
    m_messages = MakeMessages(m_heap, 0x64);
    MakeWords(this);
    f_DllFatalErrorProc_00000258(m_messages, 0x29, m_from);
    f_DllFatalErrorProc_00000260(m_words, m_text, m_from);
    f_DllFatalErrorProc_00000270(f_DllFatalErrorProc_00000268(m_layout, 3), m_text, -1);
    return 1;
}

}
}
