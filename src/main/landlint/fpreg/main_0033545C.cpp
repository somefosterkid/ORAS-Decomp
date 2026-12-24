//@flags: fpreg
//! 0x0033545C sub_main_0033545C
#include "types.h"
#include "StreamTask.h"
#include "main/Unk_sub_0033545C_Arg0.h"

extern "C" void sub_main_00331108(StreamWork *work);
extern "C" void sub_main_00330BDC(StreamWork *work, u32 arg);
extern "C" s32 sub_main_00127FB8(u8 *arc, s32 id, StreamTarget *target, s32 kind, s32 flag);
extern "C" s32 sub_main_004BFF8C(u8 *arc, s32 id);
extern "C" s32 sub_main_00331524(Unk_sub_0033545C_Entry *entry, u8 *flag, s32 handle, u32 arg, u8 *arc);
extern "C" s32 sub_main_00330C34(u8 *arc, s32 handle, StreamTarget *target);
extern "C" void sub_main_003310DC(StreamWork *work);
extern "C" void sub_main_003311A4(StreamWork *work);
extern "C" void *sub_main_0017AC00(void *entry);
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *array, void *(*ctor)(void *), u32 size, u32 count);

extern "C" void sub_main_0033545C(Unk_sub_0033545C_Arg0 *self) {
    StreamWork work;
    sub_main_00331108(&work);
    sub_main_00330BDC(&work, self->m_1c);
    if (self->m_2c == 0) {
        s32 id = self->m_28;
        if (id != -1) {
            if (sub_main_00127FB8(work.m_0c, id, self->m_78, 1, 0) == 0) {
                self->m_78->m_18 = 2;
                self->m_7c = 0;
                sub_main_003311A4(&work);
                return;
            }
            self->m_2c = sub_main_004BFF8C(work.m_0c, id);
        }
    }
    Unk_sub_0033545C_Entry entries[4];
    __aeabi_vec_ctor_nocookie_nodtor(entries, sub_main_0017AC00, sizeof(Unk_sub_0033545C_Entry), 4);
    u8 flags[4] = {0, 0, 0, 0};
    for (u32 i = 0; i < 4; i++) {
        if (self->m_30[i].m_handle == 0) {
            s32 id = self->m_30[i].m_id;
            if (id != -1) {
                if (sub_main_00127FB8(work.m_0c, id, self->m_78, 4, 0) == 0) {
                    self->m_78->m_18 = 2;
                    self->m_7c = 0;
                    sub_main_003311A4(&work);
                    return;
                }
                self->m_30[i].m_handle = sub_main_004BFF8C(work.m_0c, id);
            }
        }
        if (self->m_30[i].m_id != -1 && self->m_30[i].m_handle != 0) {
            s32 result = sub_main_00331524(&entries[i], &flags[i], self->m_30[i].m_handle, self->m_1c,
                                           self->m_20 != 0 ? self->m_20->m_0c : 0);
            switch (result) {
            case -1:
            case 2:
                if (sub_main_00330C34(work.m_0c, self->m_30[i].m_handle, self->m_78) == 0) {
                    self->m_78->m_18 = 2;
                    self->m_7c = 0;
                    sub_main_003311A4(&work);
                    return;
                }
                sub_main_00331524(&entries[i], &flags[i], self->m_30[i].m_handle, self->m_1c, work.m_0c);
                break;
            case 0:
            case 1:
                break;
            }
        }
    }
    self->m_50 = self->m_2c;
    for (u32 i = 0; i < 4; i++) {
        self->m_54[i] = self->m_30[i].m_handle;
        self->m_64[i] = entries[i].m_4;
        self->m_74[i] = flags[i];
    }
    self->m_78->m_18 = 2;
    sub_main_003310DC(&work);
    self->m_7c = 1;
    sub_main_003311A4(&work);
}
