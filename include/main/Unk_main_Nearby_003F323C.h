#ifndef INCLUDE_UNK_MAIN_NEARBY_003F323C_H
#define INCLUDE_UNK_MAIN_NEARBY_003F323C_H

#include "Unk_TriMesh_004EE128.h"
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Result_004DCD68.h"
#include "main/Unk_main_flow_0019C348_A2.h"

// one of the 0x34-byte entries sub_main_0048096C appends to the list at +0x18; contents not read by the matched code
struct Unk_main_Entry_0048096C {
    u8 m_0[0x34];
};

// the object at +0x8a4 of the owner of sub_main_003F323C: the things found around one grid position
struct Unk_main_Nearby_003F323C {
    u8 m_0;
    u8 m_1;     // set when one of the four lists returns four or more
    u16 m_2[4]; // entries per list
    s32 m_c;    // position the entries were built for
    s32 m_10;
    s32 m_14;
    Unk_main_Entry_0048096C m_18[48];
};

// the box handed to sub_main_0048096C
struct Unk_main_Box_003F323C {
    Vec3 m_min;
    Vec3 m_max;
};

extern "C" {
s32 sub_main_0019C588(Unk_main_flow_0019C348_A2 *map, const Vec3 *pos);
Unk_main_Object_004DCD68 *sub_main_0019C590(Unk_main_flow_0019C348_A2 *map, s32 id);
const Unk_TriMesh_004EE128<Vec4> *sub_main_0019C598(Unk_main_Object_004DCD68 *object, s32 index);
s32 sub_main_0048096C(Unk_main_Entry_0048096C *out, s32 room, const Unk_main_Box_003F323C *box, const Unk_TriMesh_004EE128<Vec4> *const *meshes, s32 count);
extern s32 data_00586C14[];
}

#endif
