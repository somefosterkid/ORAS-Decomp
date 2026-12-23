#ifndef G6_UNK_DLLPOKELIST_PARTY_00008450_H
#define G6_UNK_DLLPOKELIST_PARTY_00008450_H
#include "types.h"
#include "proto/sub_DllPokeList_00000264.h"

extern "C" void *sub_DllPokeList_000003B4(void *, u8);

struct Unk_DllPokeList_partyRef_00008450 {
    u8 unk_0[0x8];
    void *m_8;
};

struct Unk_DllPokeList_slots_00008450 {
    u8 unk_0;
    u8 m_1;
    u8 unk_2[0x6];
    u8 m_8[0x6];

    bool IsUsed(u8 i) const {
        if (i >= 6) {
            sub_DllPokeList_00000264(0, 0, 0);
            return false;
        }
        return m_8[i] != 0;
    }
};

struct Unk_DllPokeList_party_00008450 {
    u8 unk_0[0x4];
    void *m_4;
    u8 unk_8[0x20];
    Unk_DllPokeList_slots_00008450 m_28;
    u8 unk_36[0x1a];
    s8 m_50[0x6];
    u8 unk_56[0x12];
    Unk_DllPokeList_partyRef_00008450 *m_68;

    void *Get(u8 i) const {
        if (m_4 == 0) {
            sub_DllPokeList_00000264(0, 0, 0);
            return 0;
        }
        return sub_DllPokeList_000003B4(m_4, i);
    }

    u8 Count() const {
        u8 n = 0;
        u8 j = 0;
        do {
            if (m_50[j] < 0) {
                break;
            }
            j++;
            n++;
        } while (j < 6);
        return n;
    }

    bool Contains(u8 value) const {
        u8 j = 0;
        do {
            if (m_50[j] == value) {
                return true;
            }
            j++;
        } while (j < 6);
        return false;
    }

    s8 IndexOf(u8 value) const {
        u8 j = 0;
        do {
            if (m_50[j] == value) {
                return (s8)j;
            }
            j++;
        } while (j < 6);
        return -1;
    }

    void Remove(u8 value) {
        s8 pos = IndexOf(value);
        u8 n = Count();
        if (pos >= 0) {
            u8 base = (u8)pos;
            s32 n1 = n - base - 1;
            if (n1 > 0) {
                s32 k = 0;
                u8 c = (u8)n1;
                do {
                    m_50[base + k] = m_50[base + k + 1];
                    c--;
                    k++;
                } while (c != 0);
            }
            u8 last = (u8)(n - 1);
            s32 n2 = 6 - last;
            if (n2 > 0) {
                s32 k = 0;
                u8 c = (u8)n2;
                do {
                    m_50[last + k] = -1;
                    c--;
                    k++;
                } while (c != 0);
            }
        }
    }

    void Add(u8 value) {
        u8 n = Count();
        if (n >= 6) {
            sub_DllPokeList_00000264(0, 0, 0);
        }
        if (Contains(value)) {
            sub_DllPokeList_00000264(0, 0, 0);
        }
        if (n < 6) {
            m_50[n] = value;
        }
    }
};
#endif
