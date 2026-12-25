//@flags: fpreg
//! 0x0033164C sub_main_0033164C
#include "types.h"
#include "main/Unk_00330D54.h"

extern "C" void sub_main_0033164C(Unk_WaveFile8* file, s32 index, void* archive, void* table) {
    Unk_WaveReader8 reader;
    sub_main_0014AD80(&reader, file);
    Unk_NoteInfo54 info;
    sub_main_00152E24(&reader, &info, index, 0);
    void* warc = sub_main_004BFF8C(table, info.m_0);
    if (warc != 0) {
        Unk_WarcInfo54 w;
        sub_main_0016AEAC(archive, info.m_0, &w);
        Unk_WaveStream54 stream;
        sub_main_001752C0(&stream, warc, w.m_8);
        sub_main_0016B1A8(&stream, info.m_4);
    }
}
