// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC21C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC21C_H
#include "MathTypes.h"

#include "types.h"
#include "main/Unk_sub_main_0032AFA8.h"


// module code.bin; vtable of 5 slots
// RTTI: nw::snd::Sound3DEngine
//   base ...::ISound3DEngine at +0x0
class Unk_main_vtable_005DC21C {
public:
    Unk_main_vtable_005DC21C();  // ctor code.bin:0032B08C
    virtual ~Unk_main_vtable_005DC21C();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, const Unk_32AFA8_Source *source, u32 a3, u32 flags, Unk_32AFA8_Param *out);  // slot 4 (0x0032AFA8)
    Vec4 m_4;  // fieldinfer: +0x4, 1 fn (asm, moved as one)
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
