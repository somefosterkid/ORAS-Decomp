//@flags: fpreg
#include "types.h"
#include "main/Unk_Quad32.h"

//! DllPokeList:0x000021A4 sub_DllPokeList_000021A4
extern "C" void sub_DllPokeList_000021A4(Unk_HasQuadAt<0x28> *dst, Unk_HasQuadAt<0x40> *src)
{
    dst->m_quad = src->m_quad;
}
