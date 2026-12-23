#ifndef DLLFIELD_UNK_DLLFIELD_MAPBLOCKPARTS_H
#define DLLFIELD_UNK_DLLFIELD_MAPBLOCKPARTS_H

#include "types.h"
#include "DllField/Unk_DllField_ArrayNew.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

// The two object arrays of DllField 0x0002B678: 13 shared objects for the ids listed at 000F10D8, and one
// model object (ctor 0x00374E7C) per block.
class Unk_sub_DllField_00005CC0 {
public:
    Unk_sub_DllField_00005CC0();
    ~Unk_sub_DllField_00005CC0();
    u8 unk_0[0x40];
};

struct Unk_DllField_MapBlockParts {
    Unk_sub_DllField_00005CC0 *m_0;
    Unk_sub_00374E7C *m_4;
    u32 m_8;
};

struct Unk_DllField_MapBlockOwner;
struct Unk_DllField_MapBlockSys;
struct Unk_DllField_MapBlockArc;

// passed by value through r2/r3
struct Unk_DllField_MapBlockCtx {
    Unk_DllField_MapBlockOwner *m_0;
    Unk_DllField_MapBlockSys *m_4;
};

extern s32 data_DllField_000F10D8[13];

extern "C" void *sub_DllField_00000F80(Unk_DllField_MapBlockArc *arc, u32 id);
extern "C" s32 sub_DllField_00001740(Unk_sub_DllField_00005CC0 *obj, Unk_DllField_MapBlockSys *sys, void *buffer, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllField_00001A40(Unk_sub_00374E7C *model, Unk_DllField_MapBlockCtx ctx, void *buffer, s32 a4, s32 a5);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);

#endif
