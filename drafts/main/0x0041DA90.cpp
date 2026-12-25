//! 0x0041DA90 _ZN24Unk_main_vtable_005DF9FCC1EP13Unk_main_HeapS1_j
#include "types.h"
#include "Unk_main_vtable_005DF9FC.h"
#include "HeapNew.h"
extern "C" void sub_00126174(s32, s32, s32);
extern "C" void *sub_main_0010018C(void *, void *, u32, u32);
extern "C" void *sub_main_00123574(u32, Unk_main_Heap *);
extern "C" void *sub_main_0012BB4C(Unk_main_Heap *, u32, int);
extern "C" Unk_main_005DF9FC_Info sub_main_00134AD8(void *, int, int);
extern "C" void sub_main_0015EBE0(void *, u32);
extern "C" void sub_main_00300CDC(void *, const void *, u32);
extern "C" const s32 data_00580374[];
extern "C" void sub_main_0041D9F4(void *);

static __forceinline void Set(u32 &flag, Unk_main_005DF9FC_Info &dst, const Unk_main_005DF9FC_Info &src) { flag = 1; dst = src; }
Unk_main_vtable_005DF9FC::Unk_main_vtable_005DF9FC(Unk_main_Heap *heap, Unk_main_Heap *bufHeap, u32 count)
    : m_4(0), m_5(0), m_6(0), m_7(0), m_8(0), m_c(0), m_10(0)
{
    if (count <= 0xFA) {
        m_5 = count;
    } else {
        sub_00126174(0, 0, 0);
        m_5 = 0xFA;
    }
    u8 *buf = static_cast<u8 *>(sub_main_0012BB4C(bufHeap, 0x2028, 0x80));
    u8 *tail = buf + 0x2000;
    m_c = buf;
    sub_main_00300CDC(tail, data_00580374, 0x28);
    sub_main_0015EBE0(m_c, 0x2000);
    u32 n = m_5;
    if (n != 0) {
        void *items = sub_main_00123574(n * 0x2C, heap);
        if (items != 0) {
            items = sub_main_0010018C(items, reinterpret_cast<void *>(&sub_main_0041D9F4), 0x2C, n);
        }
        m_8 = items;
    }
    const Unk_main_005DF9FC_Info &info = sub_main_00134AD8(m_c, 0x2028, 0x02010000);
    m_10 = 1;
    m_14 = info;
}
