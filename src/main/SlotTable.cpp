#include "Unk_SlotTable.h"

void* sub_0012BAFC(void* heap, u32 size);

//! 0x00115000 _ZN12Unk_SlotBank5SetupEPv
void Unk_SlotBank::Setup(void* heap)
{
    if (m_18 == 0) {
        m_18 = 1;
        for (u32 i = 0; i < 5; i++)
            m_04[i] = sub_0012BAFC(heap, 0xca0);
    }
}

//! 0x00114F74 _ZN12Unk_SlotBank8SetupBigEPv
void Unk_SlotBank::SetupBig(void* heap)
{
    void* h = heap;
    if (m_18 == 0) {
        m_18 = 1;
        for (u32 i = 0; i < 5; i++)
            m_04[i] = sub_0012BAFC(h, 0x201c);
    }
}

//! 0x00117828 _ZN14Unk_ValueTable5StoreEijiPj
int Unk_ValueTable::Store(int kind, u32 idx, int flag, u32* val)
{
    if (kind == 0) {
        if (flag == 0 && idx <= 15) {
            m_04[idx] = *val;
            return 0;
        }
    } else if (kind == 1 || kind == 3 || kind == 4) {
        return 1;
    }
    return 2;
}

//! 0x00117878 _ZN14Unk_ValueTable4LoadEijiPj
int Unk_ValueTable::Load(int kind, u32 idx, int flag, u32* val)
{
    if (kind == 0) {
        if (flag == 0 && idx <= 15) {
            *val = m_04[idx];
            return 0;
        }
    } else if (kind == 1 || kind == 3 || kind == 4) {
        return 1;
    }
    return 2;
}
