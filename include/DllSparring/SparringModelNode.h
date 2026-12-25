#ifndef INCLUDE_DLLSPARRING_SPARRINGMODELNODE_H
#define INCLUDE_DLLSPARRING_SPARRINGMODELNODE_H
#include "types.h"
// the objects DllSparring:0x96F4 reaches its model through
class Unk_main_vtable_005E118C;
struct SparringModelData {
    u8 unk_0[0x1D0];
    Unk_main_vtable_005E118C *m_model;  // +0x1D0
};
class SparringModelNode {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual SparringModelData *v10();  // +0x40
};
class SparringModelOwner {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual SparringModelNode *v06();  // +0x18
};
#endif
