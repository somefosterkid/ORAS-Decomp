#ifndef UNK_DLLBATTLE_35BFC_H
#define UNK_DLLBATTLE_35BFC_H
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"
// Only the offsets are the game's; names are guesses.
class Unk_DllBattle_35BFC_Step64 : public Unk_DllBattle_4DE0C_Step {
public:
    u8 unk_4[0xdc - 4];
    u8 m_dc;
};
class Unk_DllBattle_35BFC {
public:
    u8 unk_0[0x48];
    u8 m_48;
    u8 unk_49[3];
    Unk_DllBattle_4DE0C_Step *m_4c;
    u8 unk_50[0x10];
    Unk_DllBattle_4DE0C_Step *m_60;
    Unk_DllBattle_35BFC_Step64 *m_64;
    u8 unk_68[0xe];
    u8 m_76;
    u8 unk_77;
    u8 m_78;
    u8 unk_79;
    u8 m_7a;

    void SetStep(u8 state, Unk_DllBattle_4DE0C_Step *step) {
        m_48 = state;
        m_4c = step;
    }
    u8 GetKind() const {
        return m_64->m_dc;
    }
    u8 Kind() const;
};
#endif
