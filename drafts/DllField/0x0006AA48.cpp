//@flags: fpreg
//! DllField:0x0006AA48 sub_DllField_0006AA48
#include "types.h"
#include "DllField/Unk_DllField_0006AA48_Work.h"

extern "C" u32 data_DllField_000FB404[];
extern "C" void sub_DllField_00000330(u32 a, u16 b, u32 c);
extern "C" Unk_DllField_0006AA48_Actor* sub_DllField_000003D0(void* a, u32 id);
extern "C" void sub_DllField_00002C68(void* a, u32 b, Unk_DllField_0006AA48_Str* str, u32 c, u32 d);
extern "C" bool sub_DllField_00003AA0(u8* flags, u32 index);
extern "C" void sub_DllField_00003AA8(u8* flags, u32 index);
extern "C" const void* sub_DllField_00003AB0(u8* flags);
extern "C" u32 sub_DllField_00003AB8(u8* flags);
extern "C" u32 sub_DllField_00003AC0(u32 a);
extern "C" void sub_DllField_00003AC8(void* a, u32 b, u32 c, u32 code);
extern "C" void sub_DllField_00003AD0(void* a, u32 code);
extern "C" void sub_DllField_00003AD8(void* a, u32 code);
extern "C" void sub_DllField_00069594(void* a, void* b, s32* kind, u32* code, u32 value);
extern "C" void sub_DllField_0006B6D4(Unk_DllField_0006AA48_Work* work, int a);
extern "C" void sub_DllField_0007295C(Unk_DllField_0006AA48_Work* work, int a, int b, int c);
extern "C" void sub_DllField_00073D84(Unk_DllField_0006AA48_Work* work, int a, u32 b, u32 c, u32 d);

extern "C" void sub_DllField_0006AA48(Unk_DllField_0006AA48_Work* work, int flag)
{
    Unk_DllField_0006AA48_Work* h7 = work;
    Unk_DllField_0006AA48_Work* h5 = work;
    Unk_DllField_0006AA48_Work* h3 = work;
    sub_DllField_0007295C(work, 1, 0x146, flag);
    Unk_DllField_0006AA48_Work* h11 = work;
    if (flag != 0) {
        u32 index;
        for (index = 0; index < 0x1B; index++) {
            if (sub_DllField_00003AA0(work->m_f8, index)) {
                break;
            }
        }
        if (index != 0x1B && index >= 6) {
            for (int i = 6; i < 0x1B; i++) {
                if (i != index && sub_DllField_00003AA0(work->m_f8, i) && data_DllField_000FB404[i] > data_DllField_000FB404[index]) {
                    index = i;
                }
                sub_DllField_00003AA8(work->m_f8, i);
            }
        } else if (index == 0x1B) {
            s32 h9 = 0;
            s32 h13 = 0;
            
            s32 h10 = h9;
            sub_DllField_00000330(0, h10, h13);
            return;
        } else {
            sub_DllField_00003AA8(h7->m_f8, index);
        }
        s32 kind;
        u32 code;
        sub_DllField_00069594(h3->m_1bc, h3->m_f4, &kind, &code, data_DllField_000FB404[index]);
        {
            Unk_DllField_0006AA48_Str str(sub_DllField_00003AB0(work->m_f8), work->m_4->m_4);
            const s32 &k = 0;
            const s32 &k_2 = 0;
            void * h2 = work->m_d0;
            sub_DllField_00002C68(h2, k, &str, sub_DllField_00003AC0(sub_DllField_00003AB8(work->m_f8)), k_2);
        }
        u32 value = code;
        u32 h6 = value;
        u32 h1 = h6;
        if (kind == 3) {
            work->m_2c4.Set(sub_DllField_000003D0(work->m_a0, 0x14E), 2, (s16)h6);
            Unk_DllField_0006AA48_Work* h12 = work;
            Unk_DllField_0006AA48_Work* h8 = h12;
            sub_DllField_00003AC8(h8->m_d0, 1, 0, code);
            sub_DllField_00003AD8(work->m_f4, code);
        } else {
            s32 h0;
            h0 = 0;
            work->m_2c4.Set(sub_DllField_000003D0(work->m_a0, 0x14E), h0, (s16)h1);
            sub_DllField_00003AC8(h11->m_d0, h0, h0, code);
            sub_DllField_00003AD0(work->m_f4, code);
        }
        if (index == 5) {
            sub_DllField_00073D84(work, 1, 0x149, 0x13, 0x120);
        } else if (index <= 4) {
            sub_DllField_00073D84(h5, 1, 0x149, 0xB, 0x120);
        } else {
            sub_DllField_00073D84(work, 1, 0x149, 0xA, 0x120);
        }
        sub_DllField_0006B6D4(work, 0);
    } else {
        sub_DllField_0006B6D4(work, 1);
    }
}
