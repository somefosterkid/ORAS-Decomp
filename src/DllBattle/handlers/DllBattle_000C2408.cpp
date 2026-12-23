//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

static inline void FileRequest(Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
            Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0x2FC);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
//! DllBattle:0x000C2408 f_DllBattle_000C2408
extern "C" void f_DllBattle_000C2408(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if ((f_DllBattle_00071668(2) == pokemon) && (f_DllBattle_0006B618(0x53, 1) != 0)) {
        FileRequest(flow, pokemon);
    }
}
