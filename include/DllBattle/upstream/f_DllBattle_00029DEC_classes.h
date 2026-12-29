#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00029DEC_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00029DEC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_00029DEC.cpp; names are guesses
#include "types.h"

extern "C" {
void f_DllBattle_00000240(u32 sound, u32 a, s32 b, u32 c);
}
struct Unk_View_f_DllBattle_00029DEC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual bool IsQuiet();
};

class Unk_UiMsgWin {
public:
    bool f_DllBattle_00029DEC(s32 step);
    void PlaySound(u32 c, u32 sound, s32 b) {
        Unk_View_f_DllBattle_00029DEC* view = m_view;
        u32 last = c;
        u32 id = sound;
        s32 who = b;
        if (!view->IsQuiet()) {
            f_DllBattle_00000240(id, 0, who, last);
        }
    }
    u8 unk_0[4];
    Unk_View_f_DllBattle_00029DEC* m_view;
};


#endif
