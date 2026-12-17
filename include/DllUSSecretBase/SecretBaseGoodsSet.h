#ifndef DLLUSSECRETBASE_SECRETBASEGOODSSET_H
#define DLLUSSECRETBASE_SECRETBASEGOODSSET_H
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

// holder whose +4 member is the goods model
struct SecretBaseGoodsHolder
{
    u8 m_00[4];
    Unk_DllUSSecretBase_vtable_00012344 *m_04;
};

struct SecretBaseGoodsEntry
{
    u16 m_00;
    u16 m_02;
    u8 m_04;
    SecretBaseGoodsHolder *m_08;
};

// the goods set: a base holder plus up to 25 placed entries
struct SecretBaseGoodsSet
{
    u8 m_00[4];
    SecretBaseGoodsHolder *m_04;
    u16 m_08;
    u16 m_0a;
    f32 m_0c;
    u8 m_10;
    SecretBaseGoodsEntry m_14[25];
    u16 m_140;
};
#endif
