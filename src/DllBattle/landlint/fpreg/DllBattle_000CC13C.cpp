//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000CC13C f_DllBattle_000CC13C
static inline void Do(Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_0004EAB4(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        Btl_RequestBytesText *request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x35, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0x1DE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}
extern "C" void f_DllBattle_000CC13C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if ((f_DllBattle_00071668(4) == pokemon) && (f_DllBattle_00071668(0x47) == 0)) {
        Do(flow, pokemon);
    }
}
