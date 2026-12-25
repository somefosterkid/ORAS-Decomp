//@flags: fpreg
//! 0x00330D54 sub_main_00330D54
#include "types.h"
#include "main/Unk_00330D54.h"

extern "C" s32 sub_main_00330D54(Unk_Obj54* self, Unk_WaveFile8* file, s32 index, void* a) {
    if (file == 0) {
        return 0;
    }
    u32 x;
    u32 y;
    {  // needed for the match
        Unk_WaveReader8 reader;
        sub_main_0014AD80(&reader, file);
        Unk_NoteInfo54 info;
        if (sub_main_00152E24(&reader, &info, index, 0) == 0) {
            return 0;
        }
        x = info.m_0;
        y = info.m_4;
    }
    return sub_main_0014A7C4(self, x, y, a, 8, 0) != 0;
}
