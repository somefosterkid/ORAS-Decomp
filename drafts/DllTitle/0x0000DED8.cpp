//@flags: fpregO2
//! DllTitle:0x0000DED8 sub_DllTitle_0000DED8
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
#include "DllTitle/Unk_DllTitle_FileTable_0000DED8.h"

extern "C" void sub_DllTitle_00000180(nn::nex::RecursiveMutex *mutex);
extern "C" void sub_DllTitle_00000188(nn::nex::RecursiveMutex *mutex);
extern "C" void sub_DllTitle_000001D8(void);
extern "C" void sub_DllTitle_000001E8(void);
extern "C" void sub_DllTitle_000001F0(Unk_DllTitle_ReadRequest *request);
extern "C" u32 sub_DllTitle_000001F8(void *source, s32 unit, s32 size);
extern "C" void sub_DllTitle_00000200(void *handle, Unk_DllTitle_ReadRequest *request);

extern nn::nex::RecursiveMutex data_DllTitle_000000EC;
extern Unk_DllTitle_ReadQueueEntry data_DllTitle_000000F8[0x40];
extern "C" void sub_DllTitle_0000DED8(void) {
    Unk_DllTitle_FileSlot_0000DED8 *slot;
    sub_DllTitle_00000180(&data_DllTitle_000000EC);
    if (data_DllTitle_00022DA0.m_4) {
        sub_DllTitle_000001E8();
    }
    Unk_DllTitle_FileSlot_0000DED8 *slots = 0;
    u32 count = data_DllTitle_00022DA0.m_count;
    for (u32 i = (u8)0; i < count; i++) {
        Unk_DllTitle_FileSlot_0000DED8 * h1 = &slots[i];
        slot = h1;
        if (slot->m_0 == 0 || slot->m_4c == 0 || slot->m_4[slot->m_48].m_11 != 3) {
            continue;
        }
        u32 h4 = slot->m_4[slot->m_48].m_4;
        slot->m_60 += h4;
        slot->m_4c--;
        slot->m_48++;
        {
            if (slot->m_38 == ((*(&slot->m_48)))) {
                slot->m_48 = 0;
            }
        }
    }
    for (; data_DllTitle_00022DA0.m_34 > data_DllTitle_00022DA0.m_38; data_DllTitle_00022DA0.m_38++) {
        slot = data_DllTitle_000000F8[data_DllTitle_00022DA0.m_38 & 0xf7].m_slot;
        if (slot != 0) {
            if (slot->m_4c >= slot->m_38) {
                break;
            }
            f32 value = data_DllTitle_000000F8[data_DllTitle_00022DA0.m_38 & 0x3b].m_4;
            void *source = data_DllTitle_000000F8[data_DllTitle_00022DA0.m_38 & 0x3F].m_8;
            u32 h9 = slot->m_44;
            Unk_DllTitle_ReadRequest * h10 = &slot->m_4[h9];
            sub_DllTitle_000001F0(h10);
            slot->m_4[slot->m_44].m_0 = value;
            s32 h2 = slot->m_40;
            u32 size = sub_DllTitle_000001F8(source, 1, h2);
            slot->m_58 += (u8)size;
            slot->m_4[slot->m_44].m_4 = size;
            s32 h3 = slot->m_44;
            slot->m_4[h3].m_10 = 0;
            void *arg1_0 = slot->m_0;
            u32 h8 = slot->m_44;
            s32 h7 = slot->m_44;
            sub_DllTitle_00000200(arg1_0, &slot->m_4[h7]);
            slot->m_4c++;
            slot->m_44++;
            if (h8 == slot->m_38) {
                slot->m_44 = 0;
            }
            slot->m_50--;
        }
    }
    if (data_DllTitle_00022DA0.m_4) {
        sub_DllTitle_000001D8();
    }
    sub_DllTitle_00000188(&data_DllTitle_000000EC);
}
