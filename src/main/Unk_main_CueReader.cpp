//@flags: fpreg
#include "main/Unk_main_CueReader.h"

extern "C" Unk_main_CueReader *sub_main_0013FA78(...);
extern "C" Unk_main_CueReader *sub_main_0012C3D0(...);
extern "C" u32 sub_main_0012FE30(...);
extern "C" u32 sub_main_003B4458(...);
extern "C" bool sub_main_00407C60(...);
extern "C" bool sub_main_0012FE04(...);

//! 0x00407DB8 sub_main_00407DB8
extern "C" void sub_main_00407DB8(u32 a, Unk_main_CueHeader *hdr, Unk_main_CueHeader *out, u32 d, u64 w01, u32 w2, u32 owner) {
    u64 w01_c = w01;
    
    Unk_main_CueReader *mem = sub_main_0013FA78(0x10, owner, 1);
    Unk_main_CueReader *r;
    r = (mem == 0) ? 0 : sub_main_0012C3D0(mem, owner, (u32)hdr->m_id, 5, 0ULL);
    u32 saved = sub_main_0012FE30(r);
    sub_main_003B4458(r, hdr->m_kind);
    sub_main_00407C60(a, r, out, d, (u32)w01_c, (u32)(w01_c >> 32), w2);
    sub_main_0012FE04(r, saved);
    if (r != 0) {
        r->Release();
    }
    *out = *hdr;
}
