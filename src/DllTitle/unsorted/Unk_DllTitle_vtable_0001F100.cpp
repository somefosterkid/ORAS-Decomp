//@flags: fpreg
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "nn/nex/RecursiveMutex.h"

extern nn::nex::RecursiveMutex data_DllTitle_000000EC;  // the import slot of the global mutex (code.bin 0x0066E880)
void f_DllTitle_00012CBC(int h);
void sub_0018EBA4(void* p);

static inline void G6H_12EEC_880(Unk_DllTitle_vtable_0001F100* self_);
// 12EEC (close): 2 words off (cmp r5,r0 / bhs vs ours cmp r0,r5 / bls on the handle < count test); no marker
// DllTitle:0x00012EEC Unk_DllTitle_vtable_0001F100::vf1
void Unk_DllTitle_vtable_0001F100::vf1() {
    if (m_c != -1) {
        f_DllTitle_00012CBC(m_c);
        m_24 = 0;
        m_25 = 0;
        m_18 = 0;
        G6H_12EEC_880(this);
        int h = m_c;
        if (h != -1) {
            if (h >= 0) { if ((u32)h < data_DllTitle_00022DA0.m_count) {
                sub_00160294(&data_DllTitle_000000EC);
                Unk_DllTitle_FileSlot* e = &data_DllTitle_00022DA0.m_slots[h];
                if (e->m_0) {
                    sub_0018EBA4(e->m_0);
                    e->m_0 = 0;
                }
                if (e->m_4) {
                    data_DllTitle_00022DA0.m_alloc->vf3(e->m_4);
                    e->m_4 = 0;
                }
                data_DllTitle_000000EC.Unlock();
            } }
            m_c = -1;
            m_4->vf3(m_10);
            m_10 = 0;
        }
    }
    m_4 = 0;
    m_8 = 0;
}
static inline void G6H_12EEC_880(Unk_DllTitle_vtable_0001F100* self_) { self_->m_20= 0; }


s32 f_DllTitle_0000DC4C(u32 a, u32 b, u32 mode);

//! DllTitle:0x000130C8 Unk_DllTitle_vtable_0001F100::vf0
bool Unk_DllTitle_vtable_0001F100::vf0(Unk_DllTitle_vtable_0001F100_Poly* heap, Unk_DllTitle_FileInfo* info, u32 count, u32 mode) {
    if (heap && info) {
        m_4 = heap;
        m_8 = info;
    } else {
        return false;
    }
    m_14 = info->m_8 * info->m_c * count * 2;
    m_10 = heap->vf2(m_14, 0x20);
    if (!m_10) {
        return false;
    }
    m_c = f_DllTitle_0000DC4C(info->m_8, info->m_c, mode);
    if (m_c == -1) {
        m_4->vf3(m_10);
        m_10 = 0;
        return false;
    }
    m_18 = 0;
    m_20 = 0;
    return true;
}
