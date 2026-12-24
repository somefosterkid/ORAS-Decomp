#ifndef MAIN_UNK_MOVEMODELINIT12C578_H
#define MAIN_UNK_MOVEMODELINIT12C578_H
#include "types.h"
#include "Vec3.h"
#include "Unk_Vec3Frame.h"
// Layout of the object reset by 0x0012C578 (field::mmodel::MoveModelBase); only the fields it writes are typed.
struct Unk_MoveModelSlot12C578 {
    u8 unk_0[0x1B0];
    u32 m_1b0;
};
struct Unk_MoveModelInit12C578 {
    u8 unk_0[4];
    u32 m_4;
    u32 m_8;
    u16 m_c[8];
    Vec3 m_1c;
    Vec3 m_28;
    Vec3 m_34;
    Vec3 m_40;
    u16 m_4c[6];
    u8 m_58;
    u8 m_59;
    u16 m_5a[4];
    Unk_Vec3Frame m_64;
    Unk_Vec3Frame m_90;
    Unk_Vec3Frame m_bc;
    Unk_Vec3Frame m_e8;
    Vec3 m_114;
    Vec3 m_120;
    Vec3 m_12c;
    Vec3 m_138;
    f32 m_144;
    u32 m_148;
    u32 m_14c;
    u8 m_150;
    u8 m_151;
    u8 m_152;
    Unk_MoveModelSlot12C578 m_154[4];
    u32 m_824;
    u32 m_828;
    u32 m_82c;
    u32 m_830[7];
    Vec3 m_84c;
    Vec3 m_858;
    u8 unk_864[0x884 - 0x864];
    u32 m_884[6];
    u8* m_89c;
    u8* m_8a0;
    u8* m_8a4;
    f32 m_8a8;
    f32 m_8ac;
    f32 m_8b0;
};
#endif
