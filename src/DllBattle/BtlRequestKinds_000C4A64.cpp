//@flags: fpreg
//! DllBattle:0x000C4A64 sub_DllBattle_000C4A64
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Btl_RequestKinds.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"

extern "C" void sub_DllBattle_000C4A64(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_RequestRec* req3;
    Btl_RequestRec* reqD;
    if (sub_DllBattle_00071668(3) == pokemon) {
        req3 = reinterpret_cast<Btl_RequestRec*>(sub_DllBattle_0006FCC0(flow, 3, pokemon));
        sub_DllBattle_00051210(&req3->kind3.m_04, 2, 0x22C);
        sub_DllBattle_000511D8(&req3->kind3.m_04, pokemon);
        sub_DllBattle_0006D88C(flow, req3);
        reqD = reinterpret_cast<Btl_RequestRec*>(sub_DllBattle_0006FCC0(flow, 0xD, pokemon));
        reqD->kindD.m_0c = pokemon;
        reqD->kindD.m_16 = 1;
        reqD->kindD.m_04 = 2;
        reqD->kindD.m_17 = 1;
        reqD->kindD.m_18 |= 2;
        reqD->kindD.m_18 |= 4;
        sub_DllBattle_0006D88C(flow, reqD);
    }
}
