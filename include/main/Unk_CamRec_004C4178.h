#ifndef INCLUDE_MAIN_UNK_CAMREC_004C4178_H
#define INCLUDE_MAIN_UNK_CAMREC_004C4178_H
#include "types.h"
#include "main/Unk_CamFocusMtx_00482B70.h"
#include "main/Unk_Rec337330.h"
namespace nw { namespace gfx { struct ResDicOwner; } }
// the entry sub_main_004C4178 finds; +0x10 is a self-relative offset (0 = none). Names are ours.
struct Unk_CamEntry_004C4178 {
    s32 m_flags;
    u32 m_4;
    s32 m_8;
    u32 m_c;
    s32 m_offset10;
};
// what 0x004CCAF8 reads for a key
struct Unk_CamKey_004CCC80 {
    s32 id;
    s32 valid;
    f32 a;
    f32 b;
};
// the record 0x004CCC80 keeps on the stack: first the key, then the matrix 0x00337918 writes over it
union Unk_CamRec_004CCC80 {
    Unk_CamKey_004CCC80 key;
    Unk_CamFocusMtx_00482B70 mtx;
};
// the object 0x004CC84C and 0x004CCC80 take
struct Unk_CamAnim_004CCC80 {
    u8 m_00[0x20];
    nw::gfx::ResDicOwner *m_20;
};
extern "C" s32 sub_main_004CCAF8(Unk_CamAnim_004CCC80 *self, f32 *a, f32 *b, s32 *valid);
extern "C" void sub_main_00337918(Unk_CamFocusMtx_00482B70 *out, u32 *work, Unk_Rec337330 *data, f32 frame);

#endif
