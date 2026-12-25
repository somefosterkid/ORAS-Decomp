#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00439818_TYPES_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00439818_TYPES_H
#include "types.h"

struct Unk_sub_main_00439818_IdList;
extern "C" void sub_main_0015E8A0(Unk_sub_main_00439818_IdList *list, u32 *pos, const u32 *value);

struct Unk_sub_main_00439818_IdList {
    u32 *m_begin;
    u32 *m_end;
    u32 *m_capacity;
    __forceinline void PushBack(u32 value) {
        if (m_end != m_capacity) {
            u32 *p = m_end;
            m_end = p + 1;
            if (p != 0) {
                *p = value;
            }
        } else {
            sub_main_0015E8A0(this, m_end, &value);
        }
    }
    // 0x00439AF0: the same push_back taking the value where it lies, and the list's clear
    __forceinline void PushBackRef(const u32 &value) {
        if (m_end != m_capacity) {
            m_end = m_end + 1;
            u32 *p = m_end - 1;
            if (p != 0) {
                *p = value;
            }
        } else {
            sub_main_0015E8A0(this, m_end, &value);
        }
    }
    __forceinline u32 *Begin() { return m_begin; }
    __forceinline u32 *End() { return m_end; }
    __forceinline void Erase(u32 *first, u32 *last) {
        if (first != last) {
            u32 *end = m_end;
            m_end = end - (last - first);
        }
    }
    __forceinline u32 Size() const { return m_end - m_begin; }
};

// 0x00439AF0: the 16-byte record it hands to sub_main_0016BD98 (see Unk_Rec16_0016BD98.h); +8 is zeroed as one word pair
struct Unk_sub_main_00439AF0_Rec {
    u32 m_0;
    u32 m_4;
    u64 m_8;
    __forceinline Unk_sub_main_00439AF0_Rec(u32 id) : m_0(id), m_8(0) {}
};

struct Unk_sub_main_00439818_Name {
    u32 m_0;
    const wchar_t *m_4;
    __forceinline const wchar_t *Get() const { return m_4; }
};

struct Unk_sub_main_00439818_Msg {
    u8 pad_00[0x14];
    u32 m_14;
    u8 pad_18[0x10];
    Unk_sub_main_00439818_Name m_28;
    u8 pad_30[0xC];
    const char *m_3c;
};

struct Unk_sub_main_00439818_Data {
    u8 m_0[0x98];
};

class Unk_sub_main_00439818_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_sub_main_00439818_Data *data);
};

struct Unk_sub_main_00439818_Self {
    u8 pad_00[0x14];
    Unk_sub_main_00439818_IdList *m_14;
    u8 pad_18[0x220];
    Unk_sub_main_00439818_Data m_238;
    u8 pad_2d0[0x6C];
    Unk_sub_main_00439818_Listener *m_33c;
    u8 pad_340[0x48];
    void *m_388;
};

#endif
