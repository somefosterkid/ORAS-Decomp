#ifndef MAIN_UNK_0044DB2C_2_H
#define MAIN_UNK_0044DB2C_2_H
#include "types.h"
struct Unk_sub_main_0044DB2C_Sound;
struct Unk_sub_main_0044DB2C_Info;
class Ref : public Unk_sub_main_0044DB2C_Ref {
public:
    __forceinline Ref(Unk_sub_main_0044DB2C_Sound **src) { sub_main_0032BD70(this, src); }
    __forceinline ~Ref() { sub_main_0032BD34(this); }
    __forceinline bool IsActive() const { return m_0 != 0 && m_0->vf5() != 0; }
    __forceinline bool GetInfo(Unk_sub_main_0044DB2C_Info *info) const {
        return m_0 != 0 && sub_main_004BEFC0(m_0, info) != 0;
    }
};
#endif
