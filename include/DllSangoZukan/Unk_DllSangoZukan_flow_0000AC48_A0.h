#ifndef G6_UNK_DLLSANGOZUKAN_FLOW_0000AC48_A0_H
#define G6_UNK_DLLSANGOZUKAN_FLOW_0000AC48_A0_H

#include "types.h"
#include "HeapNew.h"

struct Unk_ZukanLink;
struct Unk_DllSangoZukan_Context;
// m_18 is a handle of the text object; still u32 as in the kept draft of 0x0000AC48 (TODO: pointer type)
extern "C" void sub_00365E68(u32 p, u8 v);

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1745C/0 AC48/0 17A60/0
// 0x34-byte flow object (the m_330 of the Zukan screen); vtable at DllSangoZukan 0x00030C80
struct Unk_DllSangoZukan_flow_0000AC48_A0 {
    Unk_DllSangoZukan_flow_0000AC48_A0(Unk_main_Heap *heap, Unk_main_Heap *heap2, u32 a, u32 b, Unk_ZukanLink *link)
        : m_4(heap), m_8(heap2), m_c(a), m_10(b), m_14(link), m_18(0), m_1c(0), m_20(0), m_24(0), m_26(0), m_28(0),
          m_2a(0), m_2c(0.0f), m_30(0) {
    }
    // the list screen hands over its shared context
    Unk_DllSangoZukan_flow_0000AC48_A0(Unk_main_Heap *heap, Unk_main_Heap *heap2, u32 a, void *b,
                                       Unk_DllSangoZukan_Context *ctx)
        : m_4(heap), m_8(heap2), m_c(a), m_data10(b), m_ctx14(ctx), m_18(0), m_1c(0), m_20(0), m_24(0), m_26(0), m_28(0),
          m_2a(0), m_2c(0.0f), m_30(0) {
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    virtual ~Unk_DllSangoZukan_flow_0000AC48_A0();
    void SetActive(u8 on) {
        m_30 = on;
        if (m_18) {
            sub_00365E68(m_18, on);
        }
    }
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    u32 m_c;
    union {
        u32 m_10;
        void *m_data10;
    };
    union {
        Unk_ZukanLink *m_14;
        Unk_DllSangoZukan_Context *m_ctx14;
    };
    union {
        u32 m_18;
        void *m_handle;
    };
    u8 m_1c;
    u8 unk_1d[0x3];
    u32 m_20;
    u16 m_24;
    u16 m_26;
    u16 m_28;
    u16 m_2a;
    f32 m_2c;
    u8 m_30;
    u8 unk_31[0x3];
};

#endif
