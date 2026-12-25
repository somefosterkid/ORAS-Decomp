#ifndef MAIN_UNK_003C31B0_H
#define MAIN_UNK_003C31B0_H
#include "types.h"
#include "main/Unk_Interest003C31B0.h"
extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" const Unk_InterestPos003C31B0 *sub_main_002DB3DC(void);
extern "C" void *sub_main_003BF508(void *self, s32 kind, u8 a, s8 b, s8 c, s32 flag);
extern "C" void *sub_main_003BF69C(void *self, s32 kind, u8 a, s8 b, s8 c, s8 d, s8 e, s32 flag);
struct Unk_Interest003C31B0 {
    Unk_InterestPos003C31B0 m_pos;
    Unk_InterestNode003C31B0 *m_c;
    Unk_InterestSmall003C31B0 *m_10;

    static void *operator new(size_t size, void *heap) throw() { return sub_main_001235A8(size, heap); }

    __forceinline Unk_Interest003C31B0(void *sub) {
        m_10 = static_cast<Unk_InterestSmall003C31B0 *>(sub);
        SetPos();
    }
    template <s32 KIND, s32 FLAG>
    __forceinline Unk_Interest003C31B0(Unk_InterestConst003C31B0<KIND>, Unk_InterestConst003C31B0<FLAG>,
                                       void *heap, const u8 *data) {
        void *sub = sub_main_001235A8(sizeof(Unk_InterestSmall003C31B0), heap);
        if (sub) {
            sub = sub_main_003BF508(sub, KIND, data[2], (s8)data[3], (s8)data[4], FLAG);
        }
        m_10 = static_cast<Unk_InterestSmall003C31B0 *>(sub);
        SetPos();
    }
    template <s32 KIND, s32 FLAG>
    __forceinline Unk_Interest003C31B0(void *heap, Unk_InterestConst003C31B0<KIND>,
                                       Unk_InterestConst003C31B0<FLAG>, const u8 *data) {
        void *sub = sub_main_001235A8(sizeof(Unk_InterestLarge003C31B0), heap);
        if (sub) {
            sub = sub_main_003BF69C(sub, KIND, data[2], (s8)data[3], (s8)data[4], (s8)data[5], (s8)data[6], FLAG);
        }
        m_10 = static_cast<Unk_InterestSmall003C31B0 *>(sub);
        SetPos();
    }
    __forceinline void SetPos() {
        const Unk_InterestPos003C31B0 *src = sub_main_002DB3DC();
        m_pos.m_0 = src->m_0;
        m_pos.m_4 = src->m_4;
        m_pos.m_8 = src->m_8;
    }
};
#endif
